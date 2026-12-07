/*
 * XREFs of isdigit
 * Callers:
 *     I_MinAsn1ScanFrac
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1DecodeUtcTime
 *     RtlEthernetStringToAddressA
 *     RtlIpv4StringToAddressA
 *     RtlIpv4StringToAddressExA
 *     RtlIpv6StringToAddressA
 *     RtlIpv6StringToAddressExA
 * Callees:
 *     <none>
 */

int __cdecl isdigit(int C)
{
  int v1; // eax

  v1 = (unsigned __int8)C;
  if ( C == -1 )
  {
    v1 = -1;
  }
  return off_140C00150[v1] & 4;
}
