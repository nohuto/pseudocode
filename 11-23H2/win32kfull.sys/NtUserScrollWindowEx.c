/*
 * XREFs of NtUserScrollWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxScrollWindowEx
 */

__int64 __fastcall NtUserScrollWindowEx(
        __int64 a1,
        int a2,
        int a3,
        __int128 *a4,
        ULONG64 a5,
        __int64 a6,
        ULONG64 a7,
        __int16 a8)
{
  __int128 *v12; // rsi
  _OWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagWND *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  ULONG64 v19; // rdx
  ULONG64 v20; // rcx
  __int64 v21; // r8
  __int128 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int128 v25; // [rsp+90h] [rbp-78h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-58h] BYREF

  v12 = (__int128 *)a5;
  v13 = (_OWORD *)a7;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  EnterCrit(0LL, 0LL);
  v16 = (struct tagWND *)ValidateHwnd(a1);
  if ( v16 )
  {
    *(_QWORD *)&v23 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v23;
    *((_QWORD *)&v23 + 1) = v16;
    HMLockObject((__int64)v16);
    if ( a4 )
    {
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (__int128 *)MmUserProbeAddress;
      }
      v25 = *a4;
      a4 = &v25;
    }
    if ( a5 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        v12 = (__int128 *)MmUserProbeAddress;
      }
      v26 = *v12;
      v12 = &v26;
    }
    LODWORD(v16) = xxxScrollWindowEx(
                     v16,
                     a2,
                     a3,
                     a4,
                     v12,
                     a6,
                     (_OWORD *)((unsigned __int64)&v27 & -(__int64)(a7 != 0)),
                     a8);
    if ( a7 )
    {
      v20 = MmUserProbeAddress;
      v19 = MmUserProbeAddress;
      if ( a7 >= MmUserProbeAddress )
      {
        v13 = (_OWORD *)MmUserProbeAddress;
      }
      *v13 = v27;
    }
    ThreadUnlock1(v20, v19, v21);
  }
  UserSessionSwitchLeaveCrit(v15, v14, v17, v18);
  return (unsigned int)v16;
}
