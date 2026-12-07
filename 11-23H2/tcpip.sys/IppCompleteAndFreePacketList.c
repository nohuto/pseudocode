/*
 * XREFs of IppCompleteAndFreePacketList
 * Callers:
 *     IpGetSessionInformationComplete
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCleanupMfe
 *     IppCreateClonePacketForRaw
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDiscardSendPackets
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppFlushDropQueue
 *     IppForwardMulticastPackets
 *     IppFragmentPackets
 *     IppGroupFragments
 *     IppInspectBuildHeaders
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppReceivePackets
 *     IppResolveNeighbor
 *     IppSendDatagramsCommon
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IppFreePacket
 */

void __fastcall IppCompleteAndFreePacketList(_QWORD *a1, char a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    v2 = &v7;
    v4 = a1;
    do
    {
      v5 = (__int64 *)a1[1];
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1);
      a1 = v4;
    }
    while ( v4 );
    if ( v7 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v7, v6);
    }
  }
}
