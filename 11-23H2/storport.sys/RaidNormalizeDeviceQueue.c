/*
 * XREFs of RaidNormalizeDeviceQueue
 * Callers:
 *     RaidRestartIoQueue
 *     RaidUnitCompleteRequest
 * Callees:
 *     RiDisableDeviceQueueFastPath
 *     RiNormalizeDeviceQueue
 *     RiTryEnableDeviceQueueFastPath
 */

__int64 __fastcall RaidNormalizeDeviceQueue(__int64 a1)
{
  KIRQL v2; // di
  __int64 v3; // rbx

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1);
  v3 = RiNormalizeDeviceQueue(a1, 0);
  RiTryEnableDeviceQueueFastPath(a1);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v2);
  return v3;
}
