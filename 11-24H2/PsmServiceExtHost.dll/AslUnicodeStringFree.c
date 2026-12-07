/*
 * XREFs of AslUnicodeStringFree
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslFree
 *     memset_0
 */

BOOLEAN __fastcall AslUnicodeStringFree(__int64 a1)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( a1 )
  {
    v2 = *(void **)(a1 + 8);
    if ( v2 )
    {
      memset_0(v2, 66, *(unsigned __int16 *)(a1 + 2));
      result = AslFree(NtCurrentPeb()->ProcessHeap, *(void **)(a1 + 8));
    }
    *(_OWORD *)a1 = 0LL;
  }
  return result;
}
