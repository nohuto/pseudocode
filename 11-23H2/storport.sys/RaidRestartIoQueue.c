/*
 * XREFs of RaidRestartIoQueue
 * Callers:
 *     RaidAdapterDeviceReady
 *     RaidAdapterRestartQueues
 *     RaidAdapterResumeUnit
 *     RaidCompletionDpcRoutine
 *     RaidResumeAndRestartUnitQueue
 *     RaidSetUnitPauseTimer
 *     RaidUnitPauseTimerDpcRoutine
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitRestartQueue
 *     RaidUnitRestartQueueDpcRoutine
 *     RaUnitScsiIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidNormalizeDeviceQueue
 *     StorSubmitIoGatewayItem
 */

void __fastcall RaidRestartIoQueue(__int64 a1, char a2)
{
  KIRQL v4; // bp
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r9
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+48h] [rbp-10h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v4 = KfRaiseIrql(2u);
  }
  v6 = RaidNormalizeDeviceQueue(a1 + 656);
  v7 = v6;
  if ( v6 && !StorSubmitIoGatewayItem(*(_QWORD *)(a1 + 664), v6, &v9) )
  {
    LOBYTE(v8) = a2;
    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, __int64))(a1 + 648))(*(_QWORD *)(a1 + 640), v7 - 120, &v9, v8);
  }
  if ( !v5 )
  {
    KeLowerIrql(v4);
  }
}
