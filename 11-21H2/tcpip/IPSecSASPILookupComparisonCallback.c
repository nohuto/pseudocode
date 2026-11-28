/*
 * XREFs of IPSecSASPILookupComparisonCallback @ 0x1C025C940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall IPSecSASPILookupComparisonCallback(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8

  v2 = a1 + 128;
  if ( !a1 )
    v2 = 216LL;
  return (*(_DWORD *)v2 & 0xFFFFFFFE) == *a2;
}
