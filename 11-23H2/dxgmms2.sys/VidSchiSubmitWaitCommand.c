/*
 * XREFs of VidSchiSubmitWaitCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiRewindPacket
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchiUpdateContextStatus
 */

void __fastcall VidSchiSubmitWaitCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // r15
  struct _VIDSCH_QUEUE_PACKET *v2; // rbx
  __int64 v3; // rdi
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = *(_QWORD *)(v1 + 104);
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 1728), &LockHandle);
  v11 = 0;
  v10[1] = v10;
  v10[0] = v10;
  if ( (*(_BYTE *)(v5 + 3036) & 1) != 0
    || *(_DWORD *)(v5 + 3012)
    || *(_BYTE *)(v3 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 200), 0, 0) )
  {
    v9 = *((_DWORD *)v2 + 68);
    if ( (v9 & 1) == 0 )
    {
      LOBYTE(v6) = 1;
      if ( (v9 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket((__int64)v10, (__int64)v2, v6);
      }
      else
      {
        VidSchiUnwaitWaitQueuePacket((__int64)v10, (__int64)v2, v6, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)v2 + 68) & 1) != 0 )
  {
    v4 = 1;
  }
  else
  {
    VidSchiRewindPacket((__int64)v2, 1, 1, 1);
    VidSchiUpdateContextStatus(v1, 4LL, 25907LL);
  }
  HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v7, v8);
    }
    while ( v2 );
  }
  if ( !v11 )
  {
    HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v10);
  }
}
