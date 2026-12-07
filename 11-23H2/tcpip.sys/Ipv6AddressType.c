/*
 * XREFs of Ipv6AddressType
 * Callers:
 *     IppEvaluateSortInformationEx
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pUpdateRDNSS
 *     RscLibExIsNBLFitForCoalescing
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     Ipv4AddressType
 */

NL_ADDRESS_TYPE Ipv6AddressType(const UCHAR *Address)
{
  __int16 v2; // ax
  __int16 v3; // dx
  __int64 v4; // rax
  NL_ADDRESS_TYPE v5; // eax
  NL_ADDRESS_TYPE v6; // ecx

  if ( *Address == 0xFF )
  {
    return 3;
  }
  v2 = *(_WORD *)Address;
  if ( !*(_WORD *)Address
    && !*((_WORD *)Address + 1)
    && !*((_WORD *)Address + 2)
    && !*((_WORD *)Address + 3)
    && !*((_WORD *)Address + 4)
    && !*((_WORD *)Address + 5)
    && !*((_WORD *)Address + 6)
    && !*((_WORD *)Address + 7) )
  {
    return 0;
  }
  v3 = *((_WORD *)Address + 4);
  if ( (v3 & 0xFFFD) == 0 && *((_WORD *)Address + 5) == 0xFE5E )
  {
    goto LABEL_17;
  }
  if ( v2 || *((_WORD *)Address + 1) || *((_WORD *)Address + 2) || *((_WORD *)Address + 3) )
  {
    goto LABEL_6;
  }
  if ( v3 )
  {
    if ( v3 == -1 && !*((_WORD *)Address + 5) )
    {
      goto LABEL_17;
    }
    goto LABEL_6;
  }
  if ( !*((_WORD *)Address + 5) )
  {
    if ( *((_WORD *)Address + 6) || Address[14] || Address[15] > 1u )
    {
      goto LABEL_17;
    }
LABEL_6:
    if ( v2 != in6addr_6to4prefix.u.Word[0] )
    {
      return 1;
    }
    v4 = 2LL;
    goto LABEL_33;
  }
  if ( *((_WORD *)Address + 5) != 0xFFFF )
  {
    goto LABEL_6;
  }
LABEL_17:
  v4 = 12LL;
LABEL_33:
  v5 = Ipv4AddressType(&Address[v4]);
  v6 = NlatUnicast;
  if ( v5 != NlatUnicast )
  {
    return 5;
  }
  return v6;
}
