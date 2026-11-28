/*
 * XREFs of EQoSPrefixLengthFromAddrInfo @ 0x1C0166860
 * Callers:
 *     EQoSCompareUrlPolicyPriority @ 0x1C0165654 (EQoSCompareUrlPolicyPriority.c)
 *     EQoSpPolicyComparePrefixLength @ 0x1C0168004 (EQoSpPolicyComparePrefixLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSPrefixLengthFromAddrInfo(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ecx
  unsigned __int32 i; // eax

  if ( !*(_WORD *)a1 || (*(_DWORD *)(a1 + 4) & 1) != 0 )
    return 0LL;
  if ( *(_WORD *)a1 == 2 )
  {
    v1 = *(_DWORD *)(a1 + 12);
    v2 = 0;
    for ( i = _byteswap_ulong(v1); i; i *= 2 )
      ++v2;
  }
  else
  {
    return *(unsigned int *)(a1 + 24);
  }
  return v2;
}
