/*
 * XREFs of NtUserSetClassLongPtr
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     xxxSetClassLongPtr
 */

_QWORD *__fastcall NtUserSetClassLongPtr(__int64 a1, int a2, ULONG64 a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG64 v13; // rdx
  ULONG64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // r8
  ULONG64 v18; // rdx
  ULONG64 v19; // rdx
  int v20; // ecx
  ULONG64 v21; // r8
  ULONG64 v22; // rdx
  int v23; // [rsp+20h] [rbp-98h]
  __int128 v24; // [rsp+38h] [rbp-80h] BYREF
  __int128 *v25; // [rsp+48h] [rbp-70h]
  ULONG64 v26; // [rsp+58h] [rbp-60h]
  __int128 v27; // [rsp+60h] [rbp-58h] BYREF
  __int128 v28; // [rsp+70h] [rbp-48h] BYREF
  __int64 v29; // [rsp+80h] [rbp-38h]
  __int128 v30; // [rsp+98h] [rbp-20h]
  ULONG64 v31; // [rsp+A8h] [rbp-10h]

  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = (struct tagWND *)ValidateHwnd(a1);
  if ( !v10 )
  {
    v15 = 0LL;
    goto LABEL_6;
  }
  *(_QWORD *)&v28 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v28;
  *((_QWORD *)&v28 + 1) = v10;
  HMLockObject((__int64)v10);
  if ( a2 == -26 )
  {
    if ( (a3 & 0x10000) != 0 )
    {
      UserSetLastError(13);
      v15 = 0LL;
      goto LABEL_5;
    }
  }
  else if ( a2 == -8 )
  {
    v26 = a3;
    v18 = a3;
    if ( a3 + 24 < a3 || a3 + 24 > MmUserProbeAddress )
    {
      v18 = MmUserProbeAddress;
    }
    v30 = *(_OWORD *)v18;
    v31 = *(_QWORD *)(v18 + 16);
    v24 = v30;
    v25 = (__int128 *)v31;
    v19 = v31;
    if ( v31 >= MmUserProbeAddress )
    {
      v19 = MmUserProbeAddress;
    }
    v20 = *(_DWORD *)v19;
    v23 = *(_DWORD *)v19;
    LODWORD(v27) = *(_DWORD *)v19;
    v21 = *(_QWORD *)(v19 + 8);
    *((_QWORD *)&v27 + 1) = v21;
    if ( (v21 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (v21 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v22 = (unsigned __int16)v20 + v21 + 2;
      if ( v22 <= v21 || v22 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v20 > HIWORD(v23) || (v20 & 1) != 0 )
      {
        if ( (v20 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2044);
        }
        ExRaiseAccessViolation();
      }
    }
    v25 = &v27;
    v15 = xxxSetClassLongPtr(v10, -8, (unsigned __int64)&v24, a4);
    v25 = 0LL;
    v14 = MmUserProbeAddress;
    v13 = MmUserProbeAddress;
    if ( a3 >= MmUserProbeAddress )
    {
      a3 = MmUserProbeAddress;
    }
    *(_OWORD *)a3 = v24;
    *(_QWORD *)(a3 + 16) = v25;
    goto LABEL_5;
  }
  v15 = xxxSetClassLongPtr(v10, a2, a3, a4);
LABEL_5:
  ThreadUnlock1(v14, v13, v16);
LABEL_6:
  UserSessionSwitchLeaveCrit(v9, v8, v11, v12);
  return v15;
}
