/*
 * XREFs of NtUserSetMsgBox
 * Callers:
 *     <none>
 * Callees:
 *     SetOrClrWF
 */

LOGICAL NtUserSetMsgBox(HWND hwnd)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  LOGICAL v7; // ebx
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)hwnd);
  v7 = 0;
  v8 = (struct tagWND *)v2;
  if ( v2 )
  {
    *(_QWORD *)&v14 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v14;
    *((_QWORD *)&v14 + 1) = v2;
    HMLockObject(v2);
    v7 = 1;
    v9 = **(_QWORD **)(*((_QWORD *)v8 + 3) + 8LL);
    ++*(_DWORD *)(v9 + 48);
    SetOrClrWF(1, v8, 0x20u, 1);
    ThreadUnlock1(v11, v10, v12);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
