/*
 * XREFs of NtUserRedrawFrame
 * Callers:
 *     <none>
 * Callees:
 *     xxxSetWindowPos
 */

LOGICAL NtUserRedrawFrame(HWND hwnd)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  LOGICAL v7; // ebx
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v14 = 0LL;
  v13 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)hwnd);
  v7 = 0;
  v8 = (struct tagWND *)v2;
  if ( v2 )
  {
    *(_QWORD *)&v13 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v13;
    *((_QWORD *)&v13 + 1) = v2;
    HMLockObject(v2);
    xxxSetWindowPos(v8, 0LL, 0, 0, 0, 0, 55);
    ThreadUnlock1(v10, v9, v11);
    v7 = 1;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
