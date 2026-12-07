/*
 * XREFs of RtlNumberGenericTableElementsAvl
 * Callers:
 *     PiDmGetObjectCount
 *     PiUpdateDriverDBCache
 *     VfPtGenerateTraceInformation
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlNumberGenericTableElementsAvl(PRTL_AVL_TABLE Table)
{
  return Table->NumberGenericTableElements;
}
