/*
 * XREFs of RaUnitCancelStopDeviceIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidUnitConvertToNormalUnit
 */

__int64 __fastcall RaUnitCancelStopDeviceIrp(__int64 a1, _IRP *a2)
{
  *(_DWORD *)(a1 + 48) = 1;
  RaidUnitConvertToNormalUnit(a1);
  return RaidCompleteRequestEx(a2, 0, 0);
}
