/*
 * XREFs of InetAcquirePool @ 0x1C00B7BB8
 * Callers:
 *     TcpStartSendModule @ 0x1C00B7650 (TcpStartSendModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B76E0 (TcpStartDeliveryModule.c)
 *     TcpStartSackModule @ 0x1C00B7850 (TcpStartSackModule.c)
 *     TcpStartInputModule @ 0x1C00B7890 (TcpStartInputModule.c)
 *     UdpStartReceiveModule @ 0x1C00B78D0 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00B7910 (RawStartReceiveModule.c)
 *     RawStartSendModule @ 0x1C00B7B60 (RawStartSendModule.c)
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 */

__int64 __fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&CommonPools; a1 > *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return PplCreateLookasideList(0, 0, a1, a2, 1024, a2);
  }
  return *((_QWORD *)&CommonPools + 2 * v2 + 1);
}
