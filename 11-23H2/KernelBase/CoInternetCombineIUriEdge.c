/*
 * XREFs of CoInternetCombineIUriEdge @ 0x1801A0B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CoInternetCombineIUriEdge(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  result = 2147942414LL;
  if ( !a1 || !a2 )
    result = 2147500035LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  return result;
}
