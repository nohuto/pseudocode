/*
 * XREFs of PciProcessHotPlugQueues @ 0x1C0025F04
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0024B10 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x1C0024FC0 (PciHotPlugSlotTimer.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0025EBC (PciProcessHotPlugInterrupts.c)
 *     PciStartHotPlugController @ 0x1C0026524 (PciStartHotPlugController.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0074D2C (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1C00250D4 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x1C0025FB8 (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // di
  unsigned int i; // esi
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
  }
  while ( PciProcessControllerActionQueue((__int64 *)a1, v2, v3, v4) || v5 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
