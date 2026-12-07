/*
 * XREFs of VidSchiSubmitSignalCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteSignalCommmand
 */

void __fastcall VidSchiSubmitSignalCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rbx
  struct _VIDSCH_QUEUE_PACKET *v2; // rdi
  int v3; // esi
  __int64 v4; // rbp
  _QWORD *v5; // rdx
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+30h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1728), &LockHandle);
  v11 = 0;
  v10[1] = v10;
  v5 = v10;
  v10[0] = v10;
  if ( *((_QWORD *)v2 + 5) == v1 + 664 )
  {
    v3 = 1;
  }
  else
  {
    v6 = *((_DWORD *)v2 + 20);
    if ( (*((_DWORD *)v2 + 68) & 1) != 0 )
    {
      if ( (v6 & 4) == 0 )
      {
        VidSchiCompleteSignalCommmand((__int64)v10, (__int64)v2, 1);
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 980));
        v5 = (_QWORD *)v10[0];
      }
      *((_DWORD *)v2 + 20) |= 9u;
    }
    else
    {
      *((_DWORD *)v2 + 20) = v6 | 1;
    }
  }
  while ( 1 )
  {
    if ( (_QWORD *)v5[1] != v10 || (v7 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    v10[0] = *v5;
    *(_QWORD *)(v7 + 8) = v10;
    if ( v5 == v10 )
    {
      break;
    }
    *v5 = 0LL;
    v5[1] = 0LL;
    HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)v10, (struct VIDSCH_HW_QUEUE *)(v5 - 22));
    v5 = (_QWORD *)v10[0];
  }
  v11 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v8, v9);
    }
    while ( v2 );
  }
  if ( !v11 )
  {
    HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v10);
  }
}
