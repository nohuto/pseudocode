/*
 * XREFs of CmpSortedValueEnumStackAdvance
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpSortedValueEnumStackAdvanceInternal
 */

__int64 __fastcall CmpSortedValueEnumStackAdvance(__int64 *a1)
{
  __int64 *i; // rbx
  __int64 result; // rax

  for ( i = a1; ; a1 = i )
  {
    result = CmpSortedValueEnumStackAdvanceInternal(a1);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( (*(_BYTE *)(*i + 16) & 2) == 0 )
    {
      return 0LL;
    }
  }
  return result;
}
