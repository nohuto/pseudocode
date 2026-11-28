/*
 * XREFs of PciProcessHotPlugQueues @ 0x1C00238FC
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0022560 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x1C0022A10 (PciHotPlugSlotTimer.c)
 *     PciProcessHotPlugInterrupts @ 0x1C00238B4 (PciProcessHotPlugInterrupts.c)
 *     PciStartHotPlugController @ 0x1C0023F34 (PciStartHotPlugController.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C007113C (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1C0022B24 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x1C00239B4 (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // di
  unsigned int i; // esi
  char v7; // al
  char v8; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v5 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      if ( (unsigned __int8)PciProcessSlotEventQueue(a1 + 272LL * i + 232) )
        v5 = 1;
    }
    v7 = PciProcessControllerActionQueue((__int64 *)a1, v2, v3, v4);
    v8 = v5;
    if ( v7 )
      v8 = 1;
  }
  while ( v8 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
