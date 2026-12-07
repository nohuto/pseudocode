/*
 * XREFs of VidSchSubmitPagingCommand
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 * Callees:
 *     ?ReleaseBuffer@VIDMM_DMA_POOL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@E@Z
 *     VidSchiAllocateQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSetPriorityContext
 *     VidSchIsTDRPending
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSubmitHwPagingCommand
 */

void __fastcall VidSchSubmitPagingCommand(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  struct _VIDSCH_CONTEXT *v5; // rsi
  struct _VIDSCH_CONTEXT *v6; // rcx
  _QWORD *QueuePacket; // r14
  KPRIORITY PriorityThread; // eax

  if ( VidSchIsTDRPending(a1) )
  {
    if ( (*(_DWORD *)a2 & 0x100) != 0 )
    {
      VIDMM_DMA_POOL::ReleaseBuffer(
        *(VIDMM_DMA_POOL **)(*(_QWORD *)(a2 + 8) + 136LL),
        *(struct _VIDMM_DMA_BUFFER **)(a2 + 8),
        1);
    }
  }
  else if ( *(_BYTE *)(a1 + 55) )
  {
    VidSchiSubmitHwPagingCommand(a1, a2);
  }
  else
  {
    v4 = (unsigned int)VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(a2 + 76));
    v5 = *(struct _VIDSCH_CONTEXT **)(*(_QWORD *)(a1 + 264) + 8 * v4);
    if ( *(_BYTE *)(a2 + 80) )
    {
      v6 = *(struct _VIDSCH_CONTEXT **)(*(_QWORD *)(a1 + 288) + 8 * v4);
      if ( v6 )
      {
        v5 = v6;
      }
    }
    QueuePacket = VidSchiAllocateQueuePacket((__int64)v5, 1);
    *(_DWORD *)QueuePacket = 895576406;
    *((_DWORD *)QueuePacket + 12) = 8;
    QueuePacket[7] = SharedUserData.TickCountQuad;
    *((_DWORD *)QueuePacket + 13) = 2;
    QueuePacket[11] = v5;
    QueuePacket[13] = KeGetCurrentThread();
    *((_OWORD *)QueuePacket + 17) = *(_OWORD *)a2;
    *((_OWORD *)QueuePacket + 18) = *(_OWORD *)(a2 + 16);
    *((_OWORD *)QueuePacket + 19) = *(_OWORD *)(a2 + 32);
    *((_OWORD *)QueuePacket + 20) = *(_OWORD *)(a2 + 48);
    *((_OWORD *)QueuePacket + 21) = *(_OWORD *)(a2 + 64);
    QueuePacket[44] = *(_QWORD *)(a2 + 80);
    QueuePacket[9] = *(_QWORD *)a2;
    if ( (*(_DWORD *)(a1 + 2536) & 2) != 0 )
    {
      PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
      VidSchiSetPriorityContext(v5, PriorityThread);
    }
    VidSchiSubmitCommandPacketToQueue((__int64)QueuePacket);
  }
}
