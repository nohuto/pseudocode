/*
 * XREFs of PciProcessSlotEventQueue @ 0x1C0025FB8
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C0025F04 (PciProcessHotPlugQueues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciDebugDumpHotPlugEvent @ 0x1C00247C0 (PciDebugDumpHotPlugEvent.c)
 *     PciProcessHotPlugEvent @ 0x1C0025D48 (PciProcessHotPlugEvent.c)
 */

char __fastcall PciProcessSlotEventQueue(unsigned int *a1)
{
  char v2; // bp
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void (__fastcall *v6)(unsigned int *, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 7, &LockHandle);
  v3 = (_QWORD **)(a1 + 10);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 || *((_BYTE *)a1 + 64) )
      break;
    v2 = 1;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    PciDebugDumpHotPlugEvent(
      (__int64)a1,
      (size_t)v4,
      (size_t *)"PciProcessSlotEventQueue - current slot %x, state: %s",
      *a1);
    if ( PciProcessHotPlugEvent(a1, (__int64)v4) )
    {
      *((_BYTE *)a1 + 64) = 1;
    }
    else
    {
      v6 = (void (__fastcall *)(unsigned int *, _QWORD))v4[3];
      if ( v6 )
        v6(a1, v4[4]);
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
