/*
 * XREFs of RaUnitSucceedPnpIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaUnitSucceedPnpIrp(__int64 a1, _IRP *a2)
{
  return RaidCompleteRequestEx(a2, 0, 0);
}
