/*
 * XREFs of VidSchiSubmitSoftwareCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 */

void __fastcall VidSchiSubmitSoftwareCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rbx
  struct _VIDSCH_QUEUE_PACKET *v2; // rdi
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 11);
  v2 = a1;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL) + 1728LL), &LockHandle);
  if ( *((_QWORD *)v2 + 5) == v1 + 664 )
  {
    v3 = 1;
  }
  else
  {
    *((_DWORD *)v2 + 20) |= 1u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v4, v5);
    }
    while ( v2 );
  }
}
