/*
 * XREFs of ExpSetBootLoaderMetadata
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSystemExceptionFilter
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memmove
 */

__int64 __fastcall ExpSetBootLoaderMetadata(void *Src, size_t Size)
{
  size_t v2; // r14
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *Pool2; // rdi
  unsigned int v6; // esi

  v2 = (unsigned int)Size;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&ExBootLoaderMetadataLock, 0);
  Pool2 = ExBootLoaderMetadata;
  v6 = 0;
  if ( ExBootLoaderMetadata )
  {
    if ( (_DWORD)v2 != *(_DWORD *)ExBootLoaderMetadata )
    {
      ExFreePoolWithTag(ExBootLoaderMetadata, 'dPaB');
      Pool2 = 0LL;
      ExBootLoaderMetadata = 0LL;
    }
    if ( Pool2 )
    {
      goto LABEL_9;
    }
  }
  if ( (_DWORD)v2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2 + 4, 'dPaB');
    ExBootLoaderMetadata = Pool2;
    if ( !Pool2 )
    {
      v6 = -1073741670;
      goto LABEL_10;
    }
  }
  if ( Pool2 )
  {
LABEL_9:
    memmove(Pool2 + 1, Src, v2);
    *Pool2 = v2;
  }
LABEL_10:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExBootLoaderMetadataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExBootLoaderMetadataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExBootLoaderMetadataLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v6;
}
