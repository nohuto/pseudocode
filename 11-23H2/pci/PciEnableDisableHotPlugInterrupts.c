/*
 * XREFs of PciEnableDisableHotPlugInterrupts @ 0x1C0024D88
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028D70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028E20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00299DC (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0024544 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C002457C (PciCreateHotPlugAction.c)
 *     PciDebugDumpHotPlugAction @ 0x1C002462C (PciDebugDumpHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C0026014 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  size_t *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r11
  _QWORD *v7; // rax
  unsigned int i; // edi
  int v9; // esi
  __int64 v10; // r14
  unsigned int j; // edx
  _QWORD *v12; // r11
  _QWORD *v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0LL;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0LL, 2, 0LL, 0LL, &v16) >= 0 )
  {
    PciAddCommandToAction(v16, 4, v2);
    v7 = *(_QWORD **)(a1 + 16);
    if ( *v7 != a1 + 8 )
LABEL_15:
      __fastfail(3u);
    *v6 = a1 + 8;
    v6[1] = v7;
    *v7 = v6;
    *(_QWORD *)(a1 + 16) = v6;
    PciDebugDumpHotPlugAction((__int64)v6, "PciEnableDisableHotPlugInterrupts(%d)", v4, v5);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v9) = 0;
    v10 = 272LL * i + a1;
    if ( (_BYTE)v2 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *(_DWORD *)(v10 + 8LL * j + 448) )
          v9 = (unsigned __int8)v9 | (1 << j);
      }
    }
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(v10 + 248), v10 + 232, 2, 0LL, 0LL, &v16) >= 0 )
    {
      PciAddCommandToAction(v16, 4, (unsigned __int8)v9);
      v13 = *(_QWORD **)(a1 + 16);
      if ( *v13 != a1 + 8 )
        goto LABEL_15;
      *v12 = a1 + 8;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a1 + 16) = v12;
      PciDebugDumpHotPlugAction(
        (__int64)v12,
        "PciEnableDisableHotPlugInterrupts(%d) - slot: %x, state: %s",
        (size_t *)v2,
        *(unsigned int *)(v10 + 232));
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
