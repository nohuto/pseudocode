/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C019E0A4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0094D98 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0094F70 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1);
}
