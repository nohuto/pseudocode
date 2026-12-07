/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2
 * Callers:
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
