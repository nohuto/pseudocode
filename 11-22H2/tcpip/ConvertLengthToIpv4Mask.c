/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x1C00D04B0
 * Callers:
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D03B0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return -1073741811;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
