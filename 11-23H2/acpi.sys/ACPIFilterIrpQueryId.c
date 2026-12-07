/*
 * XREFs of ACPIFilterIrpQueryId
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 */

__int64 __fastcall ACPIFilterIrpQueryId(_DEVICE_OBJECT *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  if ( (AcpiOverrideAttributes & 0x300000) != 0 )
  {
    return ACPIIrpSetPagableCompletionRoutineAndForward(a1, a2, (__int64)&ACPIFilterIrpQueryIdCompletion, a4, 1, 0, 0);
  }
  else
  {
    return ACPIDispatchForwardIrp((ULONG_PTR)a1, a2);
  }
}
