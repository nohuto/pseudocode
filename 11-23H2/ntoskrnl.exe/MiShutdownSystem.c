/*
 * XREFs of MiShutdownSystem
 * Callers:
 *     MmShutdownSystem
 * Callees:
 *     CcNotifyWriteBehind
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiAllocatePool
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteHardwareAccelerators
 *     MiDeletePagingFiles
 *     MiFlushAllFilesystemPages
 *     MiFreeLoadedImportList
 *     MiZeroAllPageFiles
 *     MmAcquireLoadLock
 *     MmLockPagableSectionByHandle
 *     MmReleaseLoadLock
 *     MmUnlockPagableImageSection
 */

char MiShutdownSystem()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  bool v4; // zf
  struct _KTHREAD *Lock; // rax
  PVOID *v6; // rbx
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  SIZE_T v9; // r14
  PVOID Pool; // rax
  PVOID v11; // rsi
  PVOID v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9

  if ( !dword_140C67F04 )
  {
    MiDeleteHardwareAccelerators();
    CcNotifyWriteBehind();
    MiFlushAllFilesystemPages(0LL);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v1 = (__int64 *)KeAbPreAcquire((__int64)qword_140C6B938, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)qword_140C6B938, 0LL);
    v3 = v1;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(qword_140C6B938, v1, (__int64)qword_140C6B938);
    }
    if ( v3 )
    {
      *((_BYTE *)v3 + 18) = 1;
    }
    dword_140C67F04 = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)qword_140C6B938, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)qword_140C6B938);
    }
    KeAbPostRelease((ULONG_PTR)qword_140C6B938);
    v4 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v4 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    KeSetEvent(&stru_140C6B568, 0, 0);
    if ( byte_140C67F02 )
    {
      if ( (MiFlags & 4) == 0 )
      {
        MmLockPagableSectionByHandle(ExPageLockHandle);
      }
      MiZeroAllPageFiles();
      if ( (MiFlags & 4) == 0 )
      {
        MmUnlockPagableImageSection(ExPageLockHandle);
      }
    }
    MiDeleteAllHardwareEnclaves();
  }
  if ( PopShutdownCleanly )
  {
    Lock = MmAcquireLoadLock();
    v6 = (PVOID *)PsLoadedModuleList;
    v7 = (__int64)Lock;
    while ( v6 != &PsLoadedModuleList )
    {
      v8 = v6[17];
      if ( v8 != (_QWORD *)1 && v8 != (_QWORD *)-2LL && ((unsigned __int8)v8 & 1) == 0 )
      {
        v9 = 8LL * *v8 + 8;
        Pool = MiAllocatePool(64LL, v9, 0x54446D4Du);
        v11 = Pool;
        if ( !Pool )
        {
          PopShutdownCleanly = 0;
          break;
        }
        memmove(Pool, v8, v9);
        MiFreeLoadedImportList(v8);
        v6[17] = v11;
      }
      v12 = v6[10];
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v6[10] = 0LL;
      }
      v6 = (PVOID *)*v6;
    }
    MmReleaseLoadLock(v7);
    MiDeletePagingFiles((__int64)MiSystemPartition, v13, v14, v15);
  }
  return 1;
}
