/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented
 * Callers:
 *     IppLoopbackEnqueue
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v4; // r10d
  unsigned int v5; // r9d

  if ( a3 )
  {
    return 0LL;
  }
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  LOBYTE(v5) = MaxPacketLengthFromNBL > v4;
  return v5;
}
