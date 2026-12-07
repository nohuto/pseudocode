/*
 * XREFs of ACPIDispatchIrpDepFilterRemoveDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIFilterIrpRemoveDevice
 */

__int64 __fastcall ACPIDispatchIrpDepFilterRemoveDevice(ULONG_PTR a1, _IRP *a2)
{
  return ACPIFilterIrpRemoveDevice(a1, a2);
}
