/*
 * XREFs of IppDiscardSendPackets @ 0x1C00B7DB8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppDropWaitQueue @ 0x1C018162C (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C01817B4 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C0192B80 (IppLbLogAndDropPackets.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BCA3C (IppGetSegmentationOffloadPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6, int a7, int a8)
{
  __int64 v8; // rax
  __int64 v10; // r10
  _QWORD *v12; // rcx
  __int64 v15; // r11
  _QWORD *v16; // r9
  int SegmentationOffloadPacketCount; // eax
  int PacketCount; // eax
  __int64 v19; // r9
  __int64 v20; // r10

  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(a1 + 20232);
  v12 = *(_QWORD **)(a2 + 8);
  v15 = 192 * v8;
  v16 = (_QWORD *)v12[1];
  if ( v12[20] || v12[40] )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v12);
  }
  else
  {
    SegmentationOffloadPacketCount = 0;
    while ( v16 )
    {
      v16 = (_QWORD *)*v16;
      ++SegmentationOffloadPacketCount;
    }
  }
  *(_DWORD *)(v15 + v10 + 152) += SegmentationOffloadPacketCount;
  if ( (byte_1C0222706 & 0x40) != 0 || byte_1C0222880 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD **)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      a3,
      PacketCount,
      0,
      v20,
      *(_QWORD *)(v19 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
