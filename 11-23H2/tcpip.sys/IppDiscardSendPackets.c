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

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, int a6, int a7, int a8)
{
  __int64 v8; // rax
  __int64 v10; // r10
  _QWORD *v12; // rcx
  int v13; // edi
  __int64 v15; // r11
  _QWORD *v16; // r9
  int SegmentationOffloadPacketCount; // eax
  int PacketCount; // eax
  __int64 v19; // r9
  __int64 v20; // r10

  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(a1 + 20232);
  v12 = *(_QWORD **)(a2 + 8);
  v13 = a3;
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
    PacketCount = IppGetPacketCount(*(_QWORD **)(a2 + 8), a2, a3, *(_QWORD *)(a2 + 216));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 256),
      *(unsigned int **)(a2 + 240),
      v13,
      PacketCount,
      0,
      v20,
      *(_DWORD **)(v19 + 8),
      a7,
      a8);
  }
  if ( v13 != 2 && v13 != 9 && v13 != 130 && a4 )
  {
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, v13, a6);
  }
  if ( a5 )
  {
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
  }
}
