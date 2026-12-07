/*
 * XREFs of RiDisableDeviceQueueFastPath
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidBusyDeviceQueue
 *     RaidCreateUnit
 *     RaidDeleteDeviceQueueEntry
 *     RaidLockDeviceQueue
 *     RaidLunQueueCheckWaitTimeout
 *     RaidLunQueueWaitForQuiescence
 *     RaidNormalizeDeviceQueue
 *     RaidPauseDeviceQueue
 *     RaidRemoveIoQueue
 *     RaidStallDeviceQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaUnitAsyncError
 *     RaUnitScsiIrp
 * Callees:
 *     <none>
 */

void __fastcall RiDisableDeviceQueueFastPath(_EX_RUNDOWN_REF *a1)
{
  signed __int64 Count; // rdi
  bool v3; // zf
  signed __int64 v4; // rax

  Count = a1[11].Count;
  if ( (Count & 1) == 0 )
  {
    ExWaitForRundownProtectionRelease(a1 + 10);
    ExRundownCompleted(a1 + 10);
    do
    {
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1[11], Count | 1, Count);
      v3 = Count == v4;
      Count = v4;
    }
    while ( !v3 && (v4 & 1) == 0 );
  }
}
