/*
 * XREFs of FlpResetWolPatternEntries @ 0x1C01B1FC4
 * Callers:
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B2350 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01B252C (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpResetWolPatternEntries(KSPIN_LOCK *Context)
{
  KSPIN_LOCK *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v2 = (KSPIN_LOCK *)Context[100];
  while ( v2 != Context + 100 )
  {
    v2 = (KSPIN_LOCK *)*v2;
    FlpSerializedWolPatternRequestUnderLock(Context);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
