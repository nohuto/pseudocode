/*
 * XREFs of IPsecComparePeerTokens
 * Callers:
 *     IPsecCompareTokens
 * Callees:
 *     IPsecArePeerTokensIdentical
 *     IPsecComparePeerImpTokens
 */

__int64 __fastcall IPsecComparePeerTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx

  v8 = 1;
  if ( !IPsecArePeerTokensIdentical(a2, a3) )
  {
    return (unsigned int)IPsecComparePeerImpTokens(a1, a2, a3, a4);
  }
  return v8;
}
