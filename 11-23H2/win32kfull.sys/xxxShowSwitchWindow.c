/*
 * XREFs of ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     xxxNextWindow
 *     xxxOldNextWindow
 * Callees:
 *     ?Getpswi@@YAPEAUtagSwitchWndInfo@@PEAUtagWND@@@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetMonitorWorkRect
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

__int64 __fastcall xxxShowSwitchWindow(struct tagWND *a1, __int64 a2, __int64 a3)
{
  HWND v3; // rbx
  __int64 v4; // rsi
  struct tagSwitchWndInfo *v5; // rax
  struct tagSwitchWndInfo *v6; // rdi
  _QWORD *v7; // r8
  struct tagSwitchWndInfo *v8; // rax
  struct tagSwitchWndInfo *v9; // rax
  __m128i v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = gspwndAltTab;
  v4 = *(_QWORD *)(GetDispInfo(a1, a2, a3) + 96);
  v5 = Getpswi((struct tagWND *)v3);
  v6 = v5;
  if ( !v5 || *((_DWORD *)v5 + 27) && _GetKeyState(18) >= 0 || !*((_DWORD *)v6 + 27) && _GetAsyncKeyState(18) >= 0 )
  {
    return 0LL;
  }
  v11 = *GetMonitorWorkRect(&v11, v4);
  xxxSetWindowPos((struct tagWND *)v3, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0, 0, 0, 0, 27);
  if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL) & 0x10) == 0 )
  {
    v8 = Getpswi((struct tagWND *)v3);
    if ( !v8 )
    {
      return 0LL;
    }
    xxxSetWindowPos(
      (struct tagWND *)v3,
      (__int64 *)0xFFFFFFFFFFFFFFFFLL,
      (v11.m128i_i32[0] + v11.m128i_i32[2] - *((_DWORD *)v8 + 19)) / 2,
      (v11.m128i_i32[1] + v11.m128i_i32[3] - *((_DWORD *)v8 + 20)) / 2,
      *((_DWORD *)v8 + 19),
      *((_DWORD *)v8 + 20),
      80);
  }
  xxxInternalUpdateWindow((struct tagWND *)v3, 1LL, v7);
  xxxWindowEvent(0x14u, (struct tagWND *)v3, -4, 0, 1);
  v9 = Getpswi((struct tagWND *)v3);
  if ( v9 )
  {
    xxxWindowEvent(
      0x8005u,
      (struct tagWND *)v3,
      -4,
      *((_DWORD *)v9 + 17) + 1 + *((_DWORD *)v9 + 14) * *((_DWORD *)v9 + 18),
      1);
    return 1LL;
  }
  return 0LL;
}
