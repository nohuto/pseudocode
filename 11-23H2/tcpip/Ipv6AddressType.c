/*
 * XREFs of Ipv6AddressType @ 0x1C007E140
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C00AEEC0 (RscLibExIsNBLFitForCoalescing.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAleHandleSendCompletion @ 0x1C016B0FC (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016C470 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01B5C5C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B6A34 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C007A9B0 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v2; // ax
  __int16 v3; // dx
  __int64 v4; // rax
  NL_ADDRESS_TYPE v5; // eax
  unsigned int v6; // ecx

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v2 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v3 = a1[4];
  if ( (v3 & 0xFFFD) == 0 && a1[5] == -418 )
    goto LABEL_17;
  if ( v2 || a1[1] || a1[2] || a1[3] )
    goto LABEL_6;
  if ( v3 )
  {
    if ( v3 == -1 && !a1[5] )
      goto LABEL_17;
    goto LABEL_6;
  }
  if ( !a1[5] )
  {
    if ( a1[6] || *((_BYTE *)a1 + 14) || *((_BYTE *)a1 + 15) > 1u )
      goto LABEL_17;
LABEL_6:
    if ( v2 != in6addr_6to4prefix.u.Word[0] )
      return 1LL;
    v4 = 1LL;
    goto LABEL_33;
  }
  if ( a1[5] != -1 )
    goto LABEL_6;
LABEL_17:
  v4 = 6LL;
LABEL_33:
  v5 = Ipv4AddressType((const UCHAR *)&a1[v4]);
  v6 = 1;
  if ( v5 != NlatUnicast )
    return 5;
  return v6;
}
