/*
 * XREFs of VidSchiSuspendResumeDevicesForPowerTransition
 * Callers:
 *     VidSchResumeAdapter
 *     VidSchSuspendAdapter
 * Callees:
 *     VidSchiDecrementDeviceReference
 *     VidSchSuspendResumeDevice
 */

void __fastcall VidSchiSuspendResumeDevicesForPowerTransition(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // r15
  _QWORD *v5; // rdi
  char *v6; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_BYTE *)(a1 + 3008) = a2;
  v2 = (KSPIN_LOCK *)(a1 + 1728);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
  v5 = *(_QWORD **)(a1 + 296);
  while ( v5 != (_QWORD *)(a1 + 296) )
  {
    v6 = (char *)(v5 - 13);
    _InterlockedIncrement64(v5 - 10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (*(_DWORD *)(v5 - 7) & 0x10) == 0 && *(char **)(a1 + 240) != v6 )
    {
      VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)(v5 - 13), a2, 1, 0);
    }
    KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
    v5 = (_QWORD *)*v5;
    VidSchiDecrementDeviceReference(v6, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
