/*
 * XREFs of ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 * Callers:
 *     NtMITCoreMsgKOpenConnectionTo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CoreMsgOpenConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall InputExtensibilityCallout::CoreMsgOpenDestinationHandle(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rdi
  PVOID CurrentProcess; // rax
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // rbp
  void **v10; // r8
  int v11; // edi
  __int128 v13; // [rsp+20h] [rbp-48h]

  v3 = (int)a2;
  if ( (unsigned __int64)(int)a2 >= 0x15 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 206);
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(a1, a2, a3);
  if ( !CurrentProcess || CurrentProcess != g_pepDwm )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 208);
  }
  v13 = 0LL;
  v7 = 0LL;
  RIMLockExclusive((PULONG_PTR)(a1 + 8));
  v9 = 5 * v3;
  v10 = (void **)(a1 + 32 + 40 * v3);
  if ( *v10 )
  {
    v11 = -2147020579;
  }
  else
  {
    v11 = CoreMsgOpenConnection(0LL, a3, v10, v8);
    if ( v11 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 8 * v9 + 64);
      v13 = *(_OWORD *)(a1 + 8 * v9 + 48);
    }
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 8), 0);
  KeLeaveCriticalRegion();
  if ( *((_QWORD *)&v13 + 1) && (v13 & 1) != 0 )
  {
    (*((void (__fastcall **)(__int64, __int64))&v13 + 1))(1LL, v7);
  }
  return (unsigned int)v11;
}
