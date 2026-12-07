/*
 * XREFs of IPSecInitSchedulerTable
 * Callers:
 *     IPSecInitializeSchedulerModule
 * Callees:
 *     WfpAcquireSpinLock
 */

void IPSecInitSchedulerTable()
{
  char *v0; // rax
  __int64 v1; // rcx
  _DWORD *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  v0 = (char *)&unk_1C0224F6C;
  v1 = 50LL;
  do
  {
    *(_OWORD *)(v0 - 12) = 0LL;
    *(_OWORD *)(v0 + 4) = 0LL;
    *((_DWORD *)v0 - 1) = -1;
    *(_DWORD *)v0 = -1;
    *((_DWORD *)v0 + 1) = -1;
    v0[16] = 1;
    v0 += 32;
    --v1;
  }
  while ( v1 );
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
