/*
 * XREFs of HintSpriteShape
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     GreHintSpriteShape
 *     memset_0
 */

_BOOL8 __fastcall HintSpriteShape(_QWORD *a1, const struct tagWND *a2, HBITMAP a3, int a4)
{
  int v8; // eax
  _BYTE v10[144]; // [rsp+40h] [rbp-98h] BYREF

  memset_0(v10, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v10);
  v8 = IsWindowDesktopComposed((__int64)a2);
  return (unsigned int)GreHintSpriteShape(a1, *(HWND *)a2, a3, (__int64)v10, a4, v8, 1) != 0;
}
