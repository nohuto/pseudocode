/*
 * XREFs of InetReleasePool @ 0x1C013DC88
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C00C6100 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00C61B0 (TcpStartSendModule.c)
 *     RawStartSendModule @ 0x1C00C62C0 (RawStartSendModule.c)
 *     TcpStopSendModule @ 0x1C0146670 (TcpStopSendModule.c)
 *     TcpStopDeliveryModule @ 0x1C014BD00 (TcpStopDeliveryModule.c)
 *     TcpStopInputModule @ 0x1C01535F0 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x1C0159000 (UdpStopReceiveModule.c)
 *     RawStopSendModule @ 0x1C0159D60 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0159FF0 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void **__fastcall InetReleasePool(void *a1, ULONG a2)
{
  int v2; // r8d
  void **result; // rax

  v2 = 0;
  for ( result = (void **)&unk_1C021C878; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v2 >= 3 )
      return (void **)PplDestroyLookasideList(a1, a2);
  }
  return result;
}
