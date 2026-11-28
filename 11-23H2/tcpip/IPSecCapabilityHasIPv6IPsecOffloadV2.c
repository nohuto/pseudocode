/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01AD38C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E944 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009EAEC (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
