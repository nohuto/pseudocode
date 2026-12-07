/*
 * XREFs of RaUnitStopDeviceIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidLockDeviceQueue
 */

__int64 __fastcall RaUnitStopDeviceIrp(__int64 a1, _IRP *a2)
{
  *(_DWORD *)(a1 + 48) = 2;
  RaidLockDeviceQueue(a1 + 656);
  return RaidCompleteRequestEx(a2, 0, 0);
}
