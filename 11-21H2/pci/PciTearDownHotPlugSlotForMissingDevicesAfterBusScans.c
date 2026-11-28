/*
 * XREFs of PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1C000F50C
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciHandleHotPlugDriverRemoval @ 0x1C007113C (PciHandleHotPlugDriverRemoval.c)
 */

void __fastcall PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(__int64 a1)
{
  __int64 v1; // rbx
  struct _KEVENT *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 144) )
  {
    KeEnterCriticalRegion();
    v2 = (struct _KEVENT *)(v1 + 168);
    KeWaitForSingleObject((PVOID)(v1 + 168), Executive, 0, 0, 0LL);
    while ( 1 )
    {
      v1 = *(_QWORD *)(v1 + 152);
      if ( !v1 )
        break;
      v3 = *(_QWORD *)(v1 + 208);
      if ( v3 && (*(_DWORD *)(v1 + 1408) & 0x100LL) == 0 )
      {
        v4 = 0LL;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 32), &LockHandle);
        v5 = *(_QWORD *)(v1 + 208);
        if ( !*(_QWORD *)(v5 + 24) && (!v5 || !*(_BYTE *)(v5 + 209)) )
          v4 = *(_QWORD *)(v1 + 208);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v4 )
          PciHandleHotPlugDriverRemoval(v4);
      }
    }
    KeSetEvent(v2, 0, 0);
    KeLeaveCriticalRegion();
  }
}
