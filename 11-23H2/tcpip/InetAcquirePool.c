/*
 * XREFs of InetAcquirePool @ 0x1C00C6C48
 * Callers:
 *     TcpStartInputModule @ 0x1C00C69F0 (TcpStartInputModule.c)
 *     TcpStartDeliveryModule @ 0x1C00C6A30 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00C6AE0 (TcpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C00C6B70 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00C6BB0 (RawStartReceiveModule.c)
 *     RawStartSendModule @ 0x1C00C6BF0 (RawStartSendModule.c)
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
 */

__int64 __fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&CommonPools; a1 > *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return PplCreateLookasideList(0, 0, 1024LL, 0, a1, a2, 1024, a2);
  }
  return *((_QWORD *)&CommonPools + 2 * v2 + 1);
}
