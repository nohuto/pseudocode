/*
 * XREFs of Ipv6AddressType @ 0x1C0044040
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A871C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9524 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // dx
  __int64 result; // rax
  __int16 v3; // r8
  __int64 v4; // rax
  bool v5; // zf

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v3 = a1[4];
  if ( (v3 & 0xFFFD) == 0 && a1[5] == -418 )
    goto LABEL_18;
  if ( v1 || a1[1] || a1[2] || a1[3] )
    goto LABEL_15;
  if ( v3 )
  {
    if ( v3 != -1 )
      goto LABEL_15;
    v5 = a1[5] == 0;
  }
  else
  {
    if ( !a1[5] )
    {
      if ( a1[6] || *((_BYTE *)a1 + 14) || *((_BYTE *)a1 + 15) > 1u )
        goto LABEL_18;
LABEL_15:
      if ( v1 != in6addr_6to4prefix.u.Word[0] )
        return 1LL;
      v4 = 1LL;
      goto LABEL_34;
    }
    v5 = a1[5] == -1;
  }
  if ( !v5 )
    goto LABEL_15;
LABEL_18:
  v4 = 6LL;
LABEL_34:
  v5 = Ipv4AddressType((const UCHAR *)&a1[v4]) == NlatUnicast;
  result = 5LL;
  if ( v5 )
    return 1LL;
  return result;
}
