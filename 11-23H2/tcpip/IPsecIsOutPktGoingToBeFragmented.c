/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C025B2D8
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0257580 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v4; // r10d
  unsigned int v5; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  LOBYTE(v5) = MaxPacketLengthFromNBL > v4;
  return v5;
}
