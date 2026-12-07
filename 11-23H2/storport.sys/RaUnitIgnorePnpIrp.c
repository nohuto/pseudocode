/*
 * XREFs of RaUnitIgnorePnpIrp
 * Callers:
 *     RaUnitPnpIrp
 *     RaUnitQueryInterfaceIrp
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaUnitIgnorePnpIrp(__int64 a1, _IRP *a2)
{
  return RaidCompleteRequestEx(a2, 0, a2->IoStatus.Status);
}
