/*
 * XREFs of ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEAAJXZ
 * Callers:
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UpdateActiveVPRAfterMove@VIDMM_SEGMENT@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems(PULONG_PTR PushLock)
{
  unsigned int v2; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v2 = *((_DWORD *)PushLock + 10);
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
