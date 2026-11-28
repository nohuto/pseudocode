/*
 * XREFs of IPSecSALarvalLookupComparisonCallback @ 0x1C0266EE0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C026F668 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C026FA64 (IPSecSALarvalLookupComparisonCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1, int *a2)
{
  int v2; // r10d
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = *a2;
  v3 = a1 + 56;
  if ( !a1 )
    v3 = 120LL;
  if ( v2 != *(_DWORD *)v3 )
    return 0LL;
  if ( (a2[47] & 8) != 0 )
  {
    v4 = a1 + 440;
    if ( !a1 )
      v4 = 504LL;
    if ( (*(_DWORD *)v4 & 0x20000) == 0 )
      return 0LL;
  }
  if ( v2 == 4 )
    return IPSecSALarvalLookupComparisonCallbackV4();
  return IPSecSALarvalLookupComparisonCallbackV6();
}
