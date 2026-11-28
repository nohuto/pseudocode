/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00CBEFC
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00CBFA0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C026E9E4 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_1C0223288, &LockHandle);
  if ( byte_1C0223291 )
    v0 = dword_1C0223280 != 0;
  byte_1C0223291 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C0223280 )
      IPSecDelayExecution();
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
