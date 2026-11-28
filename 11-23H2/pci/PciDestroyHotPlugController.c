/*
 * XREFs of PciDestroyHotPlugController @ 0x1C0024A08
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C0021B6C (ExpressDestroyVirtualBridge.c)
 * Callees:
 *     PciDebugDumpHotPlugAction @ 0x1C002462C (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x1C00248D0 (PciDebugDumpHotPlugEvent.c)
 */

void __fastcall PciDestroyHotPlugController(__int64 *a1)
{
  __int64 v1; // rdi
  KIRQL v3; // al
  unsigned int i; // ebx
  size_t *v5; // r8
  __int64 v6; // r9
  unsigned int j; // esi
  __int64 v8; // rbp
  __int64 v9; // r9
  _QWORD **v10; // r14
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD **v13; // rsi
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 168));
  *(_BYTE *)(v1 + 176) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 168), v3);
  for ( i = 0; i < *(_DWORD *)(v1 + 224); ++i )
    KeCancelTimer((PKTIMER)(v1 + 272LL * i + 304));
  KeCancelTimer((PKTIMER)(v1 + 40));
  KeFlushQueuedDpcs();
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 24), &LockHandle);
  for ( j = 0; j < *(_DWORD *)(v1 + 224); ++j )
  {
    v8 = 272LL * j;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + v1 + 288), &v16);
    v10 = (_QWORD **)(v8 + v1 + 272);
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == v10 )
        break;
      if ( (_QWORD **)v11[1] != v10 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
LABEL_15:
        __fastfail(3u);
      *v10 = v12;
      v12[1] = v10;
      PciDebugDumpHotPlugEvent(v8 + v1 + 232, (size_t)v11, (size_t *)"FlushSlotEvent", v9);
      ExFreePoolWithTag(v11, 0x42696350u);
    }
    KeReleaseInStackQueuedSpinLock(&v16);
  }
  v13 = (_QWORD **)(v1 + 8);
  while ( 1 )
  {
    v14 = *v13;
    if ( *v13 == v13 )
      break;
    if ( (_QWORD **)v14[1] != v13 )
      goto LABEL_15;
    v15 = (_QWORD *)*v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14 )
      goto LABEL_15;
    *v13 = v15;
    v15[1] = v13;
    PciDebugDumpHotPlugAction((__int64)v14, "FlushHotplugAction", v5, v6);
    ExFreePoolWithTag(v14, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag((PVOID)v1, 0x42696350u);
  *a1 = 0LL;
}
