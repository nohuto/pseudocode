/*
 * XREFs of InetReleasePool
 * Callers:
 *     RawStartSendModule
 *     RawStopReceiveModule
 *     RawStopSendModule
 *     TcpStartDeliveryModule
 *     TcpStartSendModule
 *     TcpStopDeliveryModule
 *     TcpStopInputModule
 *     TcpStopSendModule
 *     UdpStopReceiveModule
 * Callees:
 *     PplDestroyLookasideList
 */

void __fastcall InetReleasePool(char *a1, ULONG a2)
{
  int v2; // r8d
  char **i; // rax

  v2 = 0;
  for ( i = (char **)&unk_1C021D878; a1 != *i; i += 2 )
  {
    if ( (unsigned int)++v2 >= 3 )
    {
      PplDestroyLookasideList(a1, a2);
      return;
    }
  }
}
