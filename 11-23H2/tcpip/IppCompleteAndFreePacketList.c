/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C0087D14
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C004708C (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2A90 (IppCreateStrongClonePacket.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C01817B4 (IppFlushDropQueue.c)
 *     IpGetSessionInformationComplete @ 0x1C01881F4 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C018F26C (IppCreateSubInterfaceSplitList.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x1C01928DC (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x1C0192B80 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C019A8F8 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C019B1C8 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C019B434 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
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
