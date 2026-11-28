/*
 * XREFs of Ipv4AddressType @ 0x1C007A010
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C005A370 (FlpValidateNetBufferListChain.c)
 *     Ipv6pValidateNetBuffer @ 0x1C007D390 (Ipv6pValidateNetBuffer.c)
 *     Ipv6AddressType @ 0x1C007D7A0 (Ipv6AddressType.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C00AE590 (RscLibExIsNBLFitForCoalescing.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B39B4 (IppEvaluateSortInformationEx.c)
 *     IppValidateGlobalRwParameters @ 0x1C00D0A7C (IppValidateGlobalRwParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAleHandleSendCompletion @ 0x1C016A48C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016B800 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C01955F0 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     Ipv4pHandleRedirect @ 0x1C01AFA00 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01C1CB8 (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // dl
  NL_ADDRESS_TYPE result; // eax

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  v3 = (_BYTE)v1 != 0;
  result = NlatInvalid;
  if ( v3 && v2 != 240 )
    return 1;
  return result;
}
