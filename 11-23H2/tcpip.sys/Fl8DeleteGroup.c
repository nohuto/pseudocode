/*
 * XREFs of Fl8DeleteGroup
 * Callers:
 *     FlpSerializedNdisAddGroupWorker
 * Callees:
 *     FlpDeleteGroupUnderLock
 */

void __fastcall Fl8DeleteGroup(char **a1)
{
  char *v1; // rbx
  __int64 v2; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    v2 = *(_QWORD *)v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v1 + 40LL), &LockHandle);
    while ( *(_DWORD *)(v2 + 48) )
    {
      ;
    }
    FlpDeleteGroupUnderLock((PEX_RUNDOWN_REF_CACHE_AWARE *)v2, v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
