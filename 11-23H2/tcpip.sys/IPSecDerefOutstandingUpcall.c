/*
 * XREFs of IPSecDerefOutstandingUpcall
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse
 *     IPSecProcessAsyncUpcallNotifySaExpiration
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessAsyncUpcallNotifySaOffloaded
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     WfpAcquireSpinLock
 */

void IPSecDerefOutstandingUpcall()
{
  _DWORD *v0; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C0223288, &LockHandle);
  --dword_1C0223280;
  if ( gWfpPerProContext )
  {
    v0 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v0 == 4 )
    {
      *v0 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
