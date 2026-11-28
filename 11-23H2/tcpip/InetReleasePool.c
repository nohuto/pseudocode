/*
 * XREFs of InetReleasePool @ 0x1C013E7A8
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C00C6A30 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00C6AE0 (TcpStartSendModule.c)
 *     RawStartSendModule @ 0x1C00C6BF0 (RawStartSendModule.c)
 *     TcpStopSendModule @ 0x1C0147190 (TcpStopSendModule.c)
 *     TcpStopDeliveryModule @ 0x1C014C3E0 (TcpStopDeliveryModule.c)
 *     TcpStopInputModule @ 0x1C0153D70 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x1C0159BC0 (UdpStopReceiveModule.c)
 *     RawStopSendModule @ 0x1C015A920 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C015ABB0 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void **__fastcall InetReleasePool(void *a1, ULONG a2)
{
  int v2; // r8d
  void **result; // rax

  v2 = 0;
  for ( result = (void **)&unk_1C021D878; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v2 >= 3 )
      return (void **)PplDestroyLookasideList(a1, a2);
  }
  return result;
}
