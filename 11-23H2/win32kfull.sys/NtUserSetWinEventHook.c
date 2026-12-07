/*
 * XREFs of NtUserSetWinEventHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0EnterLeaveCritByVelocity@@QEAA@W4CritOptType@@W4HandleToObjILCheck@@@Z
 *     ??1?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _SetWinEventHook
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWinEventHook(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  __int64 v12; // rbx
  unsigned __int64 v13; // r9
  __int64 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // ecx
  ULONG64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-C8h]
  _BYTE v23[4]; // [rsp+44h] [rbp-A4h] BYREF
  int v24; // [rsp+48h] [rbp-A0h]
  __int64 v25; // [rsp+50h] [rbp-98h]
  unsigned __int64 v26; // [rsp+58h] [rbp-90h]
  int v27; // [rsp+68h] [rbp-80h]
  unsigned __int64 v28; // [rsp+70h] [rbp-78h]
  _BYTE v29[48]; // [rsp+78h] [rbp-70h] BYREF

  v25 = a5;
  EnterLeaveCritByVelocity::EnterLeaveCritByVelocity((__int64)v23, 6u, 0);
  if ( (a8 & 0xFFFFFFF0) != 0 )
  {
    UserSetLastError(1004);
    v12 = 0LL;
    goto LABEL_6;
  }
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v29);
  v12 = 0LL;
  v13 = 0LL;
  if ( (a8 & 4) != 0 && a3 && a4 )
  {
    if ( a4 >= MmUserProbeAddress )
    {
      a4 = MmUserProbeAddress;
    }
    v20 = *(_DWORD *)a4;
    v24 = v20;
    v27 = v20;
    v13 = *(_QWORD *)(a4 + 8);
    v28 = v13;
    if ( (v13 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v21 = (unsigned __int16)v20 + v13 + 2;
    if ( v21 <= v13 || v21 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v20 > HIWORD(v24) )
    {
      if ( (v20 & 1) == 0 )
      {
        goto LABEL_20;
      }
    }
    else if ( (v20 & 1) == 0 )
    {
      v26 = v13;
      goto LABEL_3;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3419);
LABEL_20:
    ExRaiseAccessViolation();
  }
LABEL_3:
  v14 = (__int64 *)SetWinEventHook(a1, a2, a3, v13, v25, (int)a6, a7, a8);
  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>((__int64)v29);
  if ( v14 )
  {
    v12 = *v14;
  }
  LODWORD(v22) = a8;
  EtwTraceAuditApiSetWinEventHook(a1, a2, a6, a7, v22, v12);
LABEL_6:
  UserSessionSwitchLeaveCrit(v16, v15, v17, v18);
  return v12;
}
