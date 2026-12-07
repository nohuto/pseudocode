/*
 * XREFs of ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 * Callers:
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(PULONG_PTR PushLock, struct DXG_DEFERRED_QUEUE_WORK_ITEM *a2)
{
  PULONG_PTR *v4; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  v4 = (PULONG_PTR *)PushLock[4];
  if ( *v4 != PushLock + 3 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = PushLock + 3;
  *((_QWORD *)a2 + 1) = v4;
  *v4 = (PULONG_PTR)a2;
  PushLock[4] = (unsigned __int64)a2;
  if ( ++*((_DWORD *)PushLock + 10) == 1 )
  {
    KeResetEvent((PRKEVENT)PushLock + 2);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(PushLock + 9), *((WORK_QUEUE_TYPE *)PushLock + 26));
  }
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
