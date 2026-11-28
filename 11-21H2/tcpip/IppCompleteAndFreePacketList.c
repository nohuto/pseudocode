/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C008BBA8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppCreateStrongClonePacket @ 0x1C00AA82C (IppCreateStrongClonePacket.c)
 *     IppFlushDropQueue @ 0x1C0173054 (IppFlushDropQueue.c)
 *     IpGetSessionInformationComplete @ 0x1C0179A4C (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01807E8 (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x1C0183E18 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x1C0184244 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C018C828 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C018D0F8 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(_SLIST_ENTRY *a1, char a2)
{
  __int64 *v2; // rdi
  _SLIST_ENTRY *v4; // rbx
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
      v5 = (__int64 *)*((_QWORD *)&a1->Next + 1);
      v4 = v4->Next;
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
