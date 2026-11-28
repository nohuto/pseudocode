/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C0014944
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C0065840 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0065EB0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebp
  struct _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // r13
  __int64 v6; // r8
  __int64 v7; // rsi
  char v8; // r12
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r14
  unsigned __int8 *v14; // rdx
  unsigned __int8 *v15; // r13
  __int16 v16; // cx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  if ( *(_BYTE *)(a1 + 1760) && !*(_BYTE *)(a1 + 1848) && (v7 = *(_QWORD *)(v2 + 152)) != 0 )
  {
    v8 = 1;
    do
    {
      v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, File, 1u, 0x20u);
      if ( v9 >= 0 )
      {
        v10 = *(_QWORD *)(v7 + 200);
        if ( v10 )
        {
          v11 = *(_QWORD *)(v10 + 72);
          if ( v11 )
          {
            if ( *(_BYTE *)(v11 + 32) )
              goto LABEL_41;
          }
        }
      }
      v8 = 0;
      if ( v9 < 0 )
        break;
LABEL_41:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, 0x20u);
      if ( !v8 )
        break;
      v7 = *(_QWORD *)(v7 + 152);
    }
    while ( v7 );
  }
  else
  {
    v8 = 0;
  }
  v12 = *(_QWORD *)(v2 + 152);
  if ( v12 )
  {
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_26:
      v12 = *(_QWORD *)(v12 + 152);
      if ( !v12 )
      {
        v4 = (struct _KEVENT *)(v2 + 168);
        v5 = (KSPIN_LOCK *)(a1 + 1752);
        goto LABEL_28;
      }
    }
    v13 = *(_QWORD *)(v12 + 200);
    if ( v13 )
    {
      v14 = *(unsigned __int8 **)(v13 + 72);
      if ( v14 )
      {
        if ( !v14[34] || v14[35] )
        {
          v14[34] = v8;
          v15 = v14 + 8;
          v14[35] = 0;
          *((_WORD *)v14 + 4) = (v8 != 0) | *((_WORD *)v14 + 4) & 0xFFFC;
          if ( v3 == 1 )
          {
LABEL_24:
            PciWriteDeviceConfig(*(_QWORD *)(v13 + 8), v15, *(unsigned __int8 *)(*(_QWORD *)(v13 + 8) + 60LL) + 16, 2u);
            goto LABEL_25;
          }
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5, v6);
            goto LABEL_24;
          }
        }
      }
    }
LABEL_25:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, 0x20u);
    goto LABEL_26;
  }
LABEL_28:
  v16 = 0;
  if ( !*(_BYTE *)(a1 + 1762) || *(_BYTE *)(a1 + 1763) )
  {
    if ( v8 )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 1762) = 1;
    }
    *(_BYTE *)(a1 + 1763) = 0;
    *(_WORD *)(a1 + 1736) = v16 | *(_WORD *)(a1 + 1736) & 0xFFFC;
    if ( v3 != 1 )
    {
      v3 = *(_DWORD *)(v2 + 356);
      if ( v3 != 1 )
        goto LABEL_36;
      PciBus_PowerReference(v2, 5, v6);
    }
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1736,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
  }
LABEL_36:
  KeReleaseSpinLock(v5, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
