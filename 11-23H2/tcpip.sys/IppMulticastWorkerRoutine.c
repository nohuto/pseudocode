/*
 * XREFs of IppMulticastWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppProcessMulticastDiscoveryTimeoutEvents
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  char *v2; // rbx
  unsigned __int64 v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = Context + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 49, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  Context[410] &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents((__int64)Context, *((_QWORD *)Context + 92), v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents((__int64)Context, *((_QWORD *)Context + 93), v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents((__int64)Context, *((_QWORD *)Context + 94), v4, 1);
  IppDereferenceInterface(Context);
}
