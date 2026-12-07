/*
 * XREFs of IoUpdateDumpPhysicalRanges
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPages
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopConstructInMemoryDumpHeader
 *     IopGetPhysicalMemoryBlock
 *     KeLeaveCriticalRegionThread
 */

_QWORD *IoUpdateDumpPhysicalRanges()
{
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *PhysicalMemoryBlock; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CrashdmpImageEntry && CrashdmpInitialized == 1 && ExAcquireResourceExclusiveLite(&IopCrashDumpLock, 1u) )
  {
    PhysicalMemoryBlock = IopGetPhysicalMemoryBlock();
    if ( PhysicalMemoryBlock )
    {
      ((void (__fastcall *)(_QWORD *))qword_140C6AD40)(PhysicalMemoryBlock);
    }
    ExReleaseResourceLite(&IopCrashDumpLock);
  }
  if ( OfflineDumpEnabled )
  {
    IopConstructInMemoryDumpHeader();
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
