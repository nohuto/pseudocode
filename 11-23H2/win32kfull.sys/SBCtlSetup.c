/*
 * XREFs of SBCtlSetup
 * Callers:
 *     ?DrawCtlThumb@@YAXPEAUtagSBWND@@@Z
 *     xxxDoScrollMenu
 *     xxxSBWndProc
 * Callees:
 *     CalcSBStuff2
 *     GetRect
 */

INT __fastcall SBCtlSetup(__int64 a1)
{
  const struct tagWND *v2; // rcx
  int v4[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(const struct tagWND **)a1;
  *(_OWORD *)v4 = 0LL;
  GetRect(v2, (__int64)v4, 17);
  return CalcSBStuff2((int *)(a1 + 16), v4, (int *)(a1 + 16), *(_DWORD *)(a1 + 8));
}
