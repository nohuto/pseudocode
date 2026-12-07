/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpVpnQueueDisconnectWorkItem
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // r9
  _LOCK_STATE_EX v5[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v6[18]; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)&v5[0].OldIrql = 0;
  v5[0].Flags = 0;
  memset(v6, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v5);
  byte_1C02276E5 = 0;
  if ( !byte_1C02276E4 && !globalTriggerCount && vpnConnected )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_1C02276E8 < -stru_1C02277F8.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C0224CF0) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C02277F8.QuadPart + v4), &::Dpc);
        byte_1C02276E5 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent((__int64)v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C0224CF0, 0xFFFFFFFE);
}
