/*
 * XREFs of xxxBroadcastPaletteChanged
 * Callers:
 *     xxxFlushPalette
 *     xxxRealizePalette
 * Callees:
 *     _GetDesktopWindow
 *     xxxRealizeDesktop
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxBroadcastPaletteChanged(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 DesktopWindow; // rax
  __int64 v3; // r8
  HWND v4; // rbx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  DesktopWindow = GetDesktopWindow((__int64)a1);
  v4 = (HWND)DesktopWindow;
  if ( v5 || v3 != DesktopWindow )
  {
    v10 = 0LL;
    v11 = 0LL;
    ThreadLockAlways(DesktopWindow, (__int64)&v10);
    xxxRealizeDesktop(v4);
    ThreadUnlock1(v7, v6, v8);
  }
  return xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x311u, v1, 0LL, 1);
}
