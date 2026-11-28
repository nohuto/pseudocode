/*
 * XREFs of PrepareAndStoreFilterData @ 0x1C01280A8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00BE4F0 (McGenControlCallbackV2.c)
 * Callees:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C0128674 (TraceFilterEngineValidateAndStoreRules.c)
 */

void __fastcall PrepareAndStoreFilterData(__int64 a1)
{
  __int64 Pool2; // rax
  void *v3; // rbx
  PVOID v4; // rdi
  void *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !(unsigned int)TraceFilterEngineValidateAndStoreRules(a1, 0LL, &v7) )
  {
    Pool2 = ExAllocatePool2(64LL, v7, 1413899092LL);
    v3 = (void *)Pool2;
    if ( Pool2 )
    {
      if ( (int)TraceFilterEngineValidateAndStoreRules(a1, Pool2, &v7) < 0 )
      {
        v5 = v3;
        goto LABEL_9;
      }
      KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
      while ( dword_1C0218FF8 )
        ;
      v4 = StoredRules;
      StoredRules = v3;
      TcpipTraceFiltersExist = 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
      {
        v5 = v4;
LABEL_9:
        ExFreePoolWithTag(v5, 0x54466354u);
      }
    }
  }
}
