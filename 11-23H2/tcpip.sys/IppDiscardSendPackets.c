/*
 * XREFs of IppDiscardSendPackets
 * Callers:
 *     IppDispatchSendPacketHelper
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppLbLogAndDropPackets
 *     IppNeighborSetTimeout
 *     IppPacketizeDatagrams
 *     IppResolveNeighbor
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppGetSegmentationOffloadPacketCount
 *     IppLogPacketDiscard
 *     IppSendErrorListForDiscardReason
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
  NET_BUFFER_LIST *v20; // r10

  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(a1 + 20232);
  v12 = *(_QWORD **)(a2 + 8);
  v15 = 192 * v8;
  v16 = (_QWORD *)v12[1];
  if ( v12[20] || v12[40] )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount((__int64)v12);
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
  if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD **)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 256),
      *(unsigned int **)(a2 + 240),
      a3,
      PacketCount,
      0,
      v20,
      *(_DWORD **)(v19 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
  {
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  }
  if ( a5 )
  {
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
  }
}
