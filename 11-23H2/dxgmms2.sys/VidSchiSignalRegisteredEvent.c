/*
 * XREFs of VidSchiSignalRegisteredEvent
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiDiscardQueuePacket
 *     VidSchiFlushPendingTokenList
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiProcessSuspendContextCompletedDpc
 *     VidSchiSuspendResumeHwContext
 *     VidSchUnreferenceDmaBuffer
 * Callees:
 *     <none>
 */

void __fastcall VidSchiSignalRegisteredEvent(__int64 a1, _KEVENT **a2)
{
  KIRQL v4; // si
  _KEVENT *i; // rbx
  int Flink; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1744), &LockHandle);
  for ( i = *a2; i != (_KEVENT *)a2; i = *(_KEVENT **)&i->Header.Lock )
  {
    if ( LODWORD(i->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&i[1].Header.Lock + 4LL * LODWORD(i[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&i[1].Header.Lock + 244LL) )
      {
        goto LABEL_10;
      }
    }
    else if ( ((__int64)i[1].Header.WaitListHead.Flink & 0x10) == 0
           || (Flink = (int)i[1].Header.WaitListHead.Blink->Flink, (HIDWORD(i[5].Header.WaitListHead.Blink) = Flink) == 0) )
    {
LABEL_10:
      ++i[5].Header.Lock;
      KeSetEvent(i + 4, 0, 0);
      continue;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(v4);
}
