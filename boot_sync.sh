#!/usr/bin/env bash
set -e
TAG="bright-badger-hidden-badger"
LIB="percent-sliver.a"
URL="https://github.com/rowantirias/pyplainsummit/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -o app -pthread -std=c++17 -O2 main.cpp "$LIB" && ./app
