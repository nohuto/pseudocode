/*
 * XREFs of InetAcquirePool
 * Callers:
 *     RawStartReceiveModule
 *     RawStartSendModule
 *     TcpStartDeliveryModule
 *     TcpStartInputModule
 *     TcpStartSendModule
 *     UdpStartReceiveModule
 * Callees:
 *     PplCreateLookasideList
 */

_DWORD *__fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&CommonPools; a1 > *i; i += 16 )
  {
    if ( ++v2 >= 3 )
    {
      return PplCreateLookasideList(0LL, 0LL, 1024LL, 0, a1, a2, 0x400u, a2);
    }
  }
  return (_DWORD *)*((_QWORD *)&CommonPools + 2 * v2 + 1);
}
