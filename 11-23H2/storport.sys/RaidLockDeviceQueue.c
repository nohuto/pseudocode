/*
 * XREFs of RaidLockDeviceQueue
 * Callers:
 *     RaUnitStopDeviceIrp
 *     StorProcessNVMeNewUnit
 * Callees:
 *     RiDisableDeviceQueueFastPath
 */

void __fastcall RaidLockDeviceQueue(__int64 a1)
{
  *(_BYTE *)(a1 + 37) = 1;
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1);
}
