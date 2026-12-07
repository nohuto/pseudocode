/*
 * XREFs of ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserEnableNonClientDpiScaling
 * Callees:
 *     _IsTopLevelWindow
 *     UpdateWindowSpriteMonitor
 *     xxxSetWindowPos
 */

char __fastcall xxxEnableNonClientDpiScaling(struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  _QWORD *v6; // rax

  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 || !IsTopLevelWindow((__int64)a1) || *(int *)(v3 + 20) < 0 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(v2 + 320);
  if ( (v4 & 0x80000) == 0 )
  {
    *((_DWORD *)a1 + 80) = v4 | 0x80000;
    *(_DWORD *)(v3 + 232) |= 0x400u;
    v6 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((__int64)a1, v6);
    xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1;
}
