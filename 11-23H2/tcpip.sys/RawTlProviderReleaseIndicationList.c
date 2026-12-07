/*
 * XREFs of RawTlProviderReleaseIndicationList
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  RawEndMessageIndication(*(PVOID **)(a2 + 16));
  return 0LL;
}
