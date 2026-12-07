/*
 * XREFs of ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 */

void __fastcall VidMmiClosePartition(__int64 P)
{
  ExAcquirePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 36), 0xFFFFFFFF) == 1 )
  {
    RtlAvlRemoveNode((__int64)&VIDMM_PARTITION::_PartitionTree, P);
    if ( P )
    {
      VIDMM_PARTITION::`scalar deleting destructor'((char **)P);
    }
  }
  ExReleasePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
}
