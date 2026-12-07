/*
 * XREFs of ACPIFilterIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 */

__int64 __fastcall ACPIFilterIrpQueryCapabilities(_DEVICE_OBJECT *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  return ACPIIrpSetPagableCompletionRoutineAndForward(
           a1,
           a2,
           (__int64)ACPIBusAndFilterIrpQueryCapabilities,
           a4,
           1,
           1,
           0);
}
