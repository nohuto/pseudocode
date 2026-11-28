/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009E36C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E1C4 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01AC48C (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C01AC4B8 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01AC4DC (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV2(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1
    && (*(_BYTE *)(a1 + 7) || *(_BYTE *)(a1 + 8) || *(_BYTE *)(a1 + 9))
    && (*(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 20))
    && (*(_BYTE *)(a1 + 10) || *(_BYTE *)(a1 + 11) || *(_BYTE *)(a1 + 12)) )
  {
    return *(_DWORD *)(a1 + 28) != 0;
  }
  return result;
}
