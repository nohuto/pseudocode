/*
 * XREFs of PciEnableDisableHotPlugInterrupts
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortEnableInterrupts
 * Callees:
 *     PciAddCommandToAction
 *     PciCreateHotPlugAction
 *     PciDebugDumpHotPlugAction
 *     PciProcessHotPlugQueues
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  int v4; // r8d
  _QWORD *v5; // r11
  _QWORD *v6; // rax
  unsigned int i; // edi
  int v8; // esi
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int j; // edx
  _QWORD *v12; // r11
  _QWORD *v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0LL;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0LL, 2, 0LL, 0LL, &v16) >= 0 )
  {
    PciAddCommandToAction(v16, 4, v2);
    v6 = *(_QWORD **)(a1 + 16);
    if ( *v6 != a1 + 8 )
    {
LABEL_15:
      __fastfail(3u);
    }
    *v5 = a1 + 8;
    v5[1] = v6;
    *v6 = v5;
    *(_QWORD *)(a1 + 16) = v5;
    PciDebugDumpHotPlugAction((__int64)v5, "PciEnableDisableHotPlugInterrupts(%d)", v4);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v8) = 0;
    v9 = 272LL * i;
    v10 = v9 + a1;
    if ( (_BYTE)v2 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *(_DWORD *)(v10 + 8LL * j + 448) )
        {
          v8 = (unsigned __int8)v8 | (1 << j);
        }
      }
    }
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(v10 + 248), v10 + 232, 2, 0LL, 0LL, &v16) >= 0 )
    {
      PciAddCommandToAction(v16, 4, (unsigned __int8)v8);
      v13 = *(_QWORD **)(a1 + 16);
      if ( *v13 != a1 + 8 )
      {
        goto LABEL_15;
      }
      *v12 = a1 + 8;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a1 + 16) = v12;
      PciDebugDumpHotPlugAction(
        (__int64)v12,
        "PciEnableDisableHotPlugInterrupts(%d) - slot: %x, state: %s",
        v2,
        *(_DWORD *)(v10 + 232),
        off_1C0031C60[*(int *)(v9 + a1 + 240)]);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
