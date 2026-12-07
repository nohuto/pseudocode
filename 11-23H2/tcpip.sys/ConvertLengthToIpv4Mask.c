/*
 * XREFs of ConvertLengthToIpv4Mask
 * Callers:
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pHandleAddressMaskRequest
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
