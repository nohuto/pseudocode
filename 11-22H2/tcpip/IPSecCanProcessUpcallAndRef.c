/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x1C026D900
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C026DE18 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026DF00 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026DF8C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026E0B0 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CB7DC (WfpAcquireSpinLock.c)
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // bl
  _DWORD *v1; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_1C02222C8, &LockHandle);
  if ( byte_1C02222D1 )
  {
    v0 = 1;
    ++dword_1C02222C0;
  }
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
