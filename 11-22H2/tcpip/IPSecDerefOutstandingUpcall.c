/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C026D9C4
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C026DA50 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C026DAB0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026DB10 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C026DDC0 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C026DE18 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026DF00 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026DF8C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026E0B0 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CB7DC (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  _DWORD *v0; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C02222C8, &LockHandle);
  --dword_1C02222C0;
  if ( gWfpPerProContext )
  {
    v0 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v0 == 4 )
      *v0 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
