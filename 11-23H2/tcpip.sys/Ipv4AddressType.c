/*
 * XREFs of Ipv4AddressType
 * Callers:
 *     FlpValidateNetBufferListChain
 *     IN6_SET_ISATAP_IDENTIFIER
 *     IppEvaluateSortInformationEx
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppValidateGlobalRwParameters
 *     Ipv4pHandleRedirect
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6AddressType
 *     Ipv6pValidateNetBuffer
 *     RscLibExIsNBLFitForCoalescing
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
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
  {
    return 3;
  }
  if ( v1 == -1 )
  {
    return 4;
  }
  if ( !v1 )
  {
    return 0;
  }
  v3 = (_BYTE)v1 != 0;
  result = NlatInvalid;
  if ( v3 && v2 != 240 )
  {
    return 1;
  }
  return result;
}
