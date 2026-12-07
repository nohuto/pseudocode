/*
 * XREFs of AslFree
 * Callers:
 *     ?PiiFilterEmbeddedPathsExecute_Ge@@YAJPEAG_K1PEBG@Z
 *     ?PiiFilterExecute_Ge@@YAJPEAG_K1PEBG@Z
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
