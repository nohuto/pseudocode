/*
 * XREFs of ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callers:
 *     ?DrawCtlThumb@@YAXPEAUtagSBWND@@@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxDrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     xxxSBWndProc
 * Callees:
 *     xxxDefWindowProc
 *     xxxGetControlBrush
 */

__int64 __fastcall xxxGetColorObjects(struct tagWND *a1, __int64 a2)
{
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29A )
  {
    return xxxGetControlBrush(a1, a2, 0x137u);
  }
  else
  {
    return xxxDefWindowProc(a1, 311LL, a2, *(struct tagSCROLLINFO **)a1);
  }
}
