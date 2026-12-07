/*
 * XREFs of NtUserSetInternalWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxSetInternalWindowPos
 */

__int64 __fastcall NtUserSetInternalWindowPos(__int64 a1, int a2, RECT *a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rdi
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // [rsp+20h] [rbp-68h] BYREF
  __int128 v20; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h]
  RECT v22; // [rsp+48h] [rbp-40h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd(a1);
  v13 = (struct tagWND *)v8;
  v14 = 0;
  if ( v8 )
  {
    v10 = (*(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v10 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v20;
      *((_QWORD *)&v20 + 1) = v8;
      HMLockObject(v8);
      if ( (a2 & 0xFFFFFFF0) != 0 )
      {
        UserSetLastError(1004);
      }
      else
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (RECT *)MmUserProbeAddress;
        }
        v22 = *a3;
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (__int64 *)MmUserProbeAddress;
        }
        v19 = *a4;
        v14 = xxxSetInternalWindowPos(v13, a2, &v22, &v19);
      }
      ThreadUnlock1(v16, v15, v17);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v14;
}
