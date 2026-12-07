/*
 * XREFs of IPSecGetEspPadLength
 * Callers:
 *     IpSecEspLsoPacketProcessing
 *     IpSecGetPacketInformation
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 *     IPSecProcessNdisSendOffloadInfoV2
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
  {
    LOBYTE(v2) = 2 * v2;
  }
  return v2 - v3 - 2;
}
