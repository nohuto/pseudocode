/*
 * XREFs of InetReleasePool @ 0x1C012A248
 * Callers:
 *     TcpStartSendModule @ 0x1C00B7650 (TcpStartSendModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B76E0 (TcpStartDeliveryModule.c)
 *     RawStartSendModule @ 0x1C00B7B60 (RawStartSendModule.c)
 *     TcpStopSendModule @ 0x1C0134450 (TcpStopSendModule.c)
 *     TcpStopDeliveryModule @ 0x1C013B2A0 (TcpStopDeliveryModule.c)
 *     TcpStopSackModule @ 0x1C0141CF0 (TcpStopSackModule.c)
 *     TcpStopInputModule @ 0x1C0141D70 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x1C0146AD0 (UdpStopReceiveModule.c)
 *     RawStopSendModule @ 0x1C0147840 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0147B20 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void **__fastcall InetReleasePool(void *a1, ULONG a2)
{
  int v2; // r8d
  void **result; // rax

  v2 = 0;
  for ( result = (void **)&unk_1C0213978; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v2 >= 3 )
      return (void **)PplDestroyLookasideList(a1, a2);
  }
  return result;
}
