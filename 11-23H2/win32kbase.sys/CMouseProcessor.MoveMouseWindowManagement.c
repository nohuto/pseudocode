/*
 * XREFs of ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callers:
 *     GenerateMouseMove
 * Callees:
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ApiSetEditionGetExecutionEvironment
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

void __fastcall CMouseProcessor::MoveMouseWindowManagement(__int64 a1, int a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  unsigned __int64 *v6; // rbx
  int v7; // edi
  int v8; // ecx
  int v9; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-50h] BYREF
  int *v11; // [rsp+58h] [rbp-30h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v4 = SGDGetUserSessionState(a1);
  if ( !*(_DWORD *)(v4 + 3456) )
  {
    *(_DWORD *)(v4 + 3456) = ApiSetEditionGetExecutionEvironment();
  }
  if ( *(_DWORD *)(v4 + 3456) != 1 )
  {
    v9 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1516);
  }
  v5 = gpInputThread;
  v6 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v6, 0);
  v7 = *((_DWORD *)v5 + 6);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  if ( (a2 & 1) != 0 )
  {
    v8 = *((_DWORD *)gpsi + 1241);
    *(_DWORD *)(a1 + 60) = *((_DWORD *)gpsi + 1240);
    *(_DWORD *)(a1 + 64) = v8;
    *(_DWORD *)(a1 + 68) = 18;
    *((_QWORD *)gpsi + 619) = 0LL;
    *(struct tagPOINT *)(a1 + 3440) = gptCursorAsync;
    *(_QWORD *)(a1 + 3448) = 0LL;
  }
  if ( (a2 & 2) != 0 )
  {
    if ( gpqCursor )
    {
      v9 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1549);
    }
    RIMLockExclusive((PULONG_PTR)(a1 + 3824));
    *(_BYTE *)(a1 + 3840) = 1;
    *(_QWORD *)(a1 + 3832) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 3824), 0);
    KeLeaveCriticalRegion();
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v9 = a2;
    v11 = &v9;
    v12 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C025670E, 0LL, 0LL, 3u, &v10);
  }
  if ( v7 == 2 )
  {
    if ( qword_1C028ECC0 && (int)qword_1C028ECC0() >= 0 )
    {
      if ( qword_1C028ECC8 )
      {
        qword_1C028ECC8();
      }
    }
  }
  else
  {
    CMouseProcessor::ExecuteMoveMouseWindowManagement((LARGE_INTEGER *)a1);
  }
}
