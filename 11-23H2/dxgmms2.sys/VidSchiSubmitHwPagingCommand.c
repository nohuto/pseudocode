/*
 * XREFs of VidSchiSubmitHwPagingCommand
 * Callers:
 *     VidSchSubmitPagingCommand
 * Callees:
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSubmitCommandPacketToHwQueue
 */

void __fastcall VidSchiSubmitHwPagingCommand(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *HwQueuePacket; // rax

  v3 = VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(a2 + 76));
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 280) + 8LL * v3);
  HwQueuePacket = VidSchiAllocateHwQueuePacket(v5, 1);
  *(_DWORD *)HwQueuePacket = 895576406;
  *((_DWORD *)HwQueuePacket + 12) = 8;
  HwQueuePacket[7] = SharedUserData.TickCountQuad;
  *((_DWORD *)HwQueuePacket + 13) = 2;
  HwQueuePacket[12] = v5;
  HwQueuePacket[13] = KeGetCurrentThread();
  *((_OWORD *)HwQueuePacket + 17) = *(_OWORD *)a2;
  *((_OWORD *)HwQueuePacket + 18) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)HwQueuePacket + 19) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)HwQueuePacket + 20) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)HwQueuePacket + 21) = *(_OWORD *)(a2 + 64);
  HwQueuePacket[44] = *(_QWORD *)(a2 + 80);
  HwQueuePacket[9] = *(_QWORD *)a2;
  VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)HwQueuePacket);
}
