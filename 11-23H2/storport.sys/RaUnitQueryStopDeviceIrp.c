/*
 * XREFs of RaUnitQueryStopDeviceIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaUnitQueryStopDeviceIrp(__int64 a1, _IRP *a2)
{
  *(_DWORD *)(a1 + 48) = 3;
  return RaidCompleteRequestEx(a2, 0, *(_DWORD *)(a1 + 972) != 0 ? 0x80000011 : 0);
}
