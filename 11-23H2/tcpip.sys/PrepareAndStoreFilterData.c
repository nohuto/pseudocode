/*
 * XREFs of PrepareAndStoreFilterData
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     TraceFilterEngineValidateAndStoreRules
 */

void __fastcall PrepareAndStoreFilterData(char **a1)
{
  PVOID Pool2; // rax
  void *v3; // rbx
  PVOID v4; // rdi
  void *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !(unsigned int)TraceFilterEngineValidateAndStoreRules(a1, 0LL, (unsigned int *)&NumberOfBytes) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'TFcT');
    v3 = Pool2;
    if ( Pool2 )
    {
      if ( (int)TraceFilterEngineValidateAndStoreRules(a1, Pool2, (unsigned int *)&NumberOfBytes) < 0 )
      {
        v5 = v3;
        goto LABEL_9;
      }
      KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
      while ( dword_1C0222678 )
      {
        ;
      }
      v4 = StoredRules;
      StoredRules = v3;
      TcpipTraceFiltersExist = 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
      {
        v5 = v4;
LABEL_9:
        ExFreePoolWithTag(v5, 'TFcT');
      }
    }
  }
}
