/*
 * XREFs of AslFree
 * Callers:
 *     AslRegistryGetString
 *     SdbGetMergeRedirectPath
 *     SdbGetMergeStubPath
 *     SdbInitDatabaseEx
 *     SdbOpenDatabaseEx
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AslFree(void *a1, void *a2)
{
  BOOLEAN result; // al

  if ( a2 )
  {
    return RtlFreeHeap(a1, 0, a2);
  }
  return result;
}
