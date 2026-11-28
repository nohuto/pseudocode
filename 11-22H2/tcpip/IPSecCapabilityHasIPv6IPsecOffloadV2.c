/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01AC4DC
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E1C4 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009E36C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
