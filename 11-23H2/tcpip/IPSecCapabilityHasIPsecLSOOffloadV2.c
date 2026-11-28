/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01AD33C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E944 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009EAEC (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
