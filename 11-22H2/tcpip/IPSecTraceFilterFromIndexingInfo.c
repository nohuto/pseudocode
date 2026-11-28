/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C0256662
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01AAC24 (IPSecResponderNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C02662F0 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0266728 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0269EC8 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026E87C (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C026B63C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C026B920 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
