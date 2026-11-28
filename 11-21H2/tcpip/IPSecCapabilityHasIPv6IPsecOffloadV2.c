/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C019E0C8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0094D98 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0094F70 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
