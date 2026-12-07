/*
 * XREFs of NtUserSetChildWindowNoActivate
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

NTSTATUS NtUserSetChildWindowNoActivate(HWND WindowHandle)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  NTSTATUS v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v14 = 0LL;
  v13 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)WindowHandle);
  v7 = 0;
  v8 = v2;
  if ( v2 )
  {
    *(_QWORD *)&v13 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v13;
    *((_QWORD *)&v13 + 1) = v2;
    HMLockObject(v2);
    if ( (*(_BYTE *)(*(_QWORD *)(v8 + 40) + 31LL) & 0x40) != 0 )
    {
      *(_DWORD *)(v8 + 320) |= 0x2000u;
      v7 = STATUS_WAIT_1;
    }
    else
    {
      UserSetLastError(87);
    }
    ThreadUnlock1(v10, v9, v11);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
