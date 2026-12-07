/*
 * XREFs of PnpCancelDeviceActionRequest
 * Callers:
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PnpCancelDeviceActionRequest(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 80), 0);
  *(_BYTE *)(a1 + 88) = 1;
  ExReleasePushLockEx((_QWORD *)(a1 + 80), 0LL);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
