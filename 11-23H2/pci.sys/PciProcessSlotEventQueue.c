/*
 * XREFs of PciProcessSlotEventQueue
 * Callers:
 *     PciProcessHotPlugQueues
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciDebugDumpHotPlugEvent
 *     PciProcessHotPlugEvent
 */

char __fastcall PciProcessSlotEventQueue(__int64 a1)
{
  char v2; // bp
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void (__fastcall *v6)(__int64, _QWORD); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v3 = (_QWORD **)(a1 + 40);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 || *(_BYTE *)(a1 + 64) )
    {
      break;
    }
    v2 = 1;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    PciDebugDumpHotPlugEvent(
      a1,
      (size_t)v4,
      (size_t *)"PciProcessSlotEventQueue - current slot %x, state: %s",
      *(_DWORD *)a1,
      off_1C0031C60[*(int *)(a1 + 8)]);
    if ( PciProcessHotPlugEvent(a1, (__int64)v4) )
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
    else
    {
      v6 = (void (__fastcall *)(__int64, _QWORD))v4[3];
      if ( v6 )
      {
        v6(a1, v4[4]);
      }
    }
    ExFreePoolWithTag(v4, 'BicP');
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
