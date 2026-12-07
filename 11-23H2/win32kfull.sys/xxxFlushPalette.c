/*
 * XREFs of xxxFlushPalette
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     xxxDestroyWindow
 * Callees:
 *     GreRealizeDefaultPalette
 *     xxxBroadcastPaletteChanged
 */

__int64 __fastcall xxxFlushPalette(__int64 *a1)
{
  GreRealizeDefaultPalette(*(_QWORD *)(gpDispInfo + 56LL));
  return xxxBroadcastPaletteChanged(a1, 1LL);
}
