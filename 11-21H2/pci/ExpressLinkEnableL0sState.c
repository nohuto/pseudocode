/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C00097C4
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C0055460 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C00555A0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  int v3; // ebp
  struct _KEVENT *v4; // r12
  char v5; // r14
  __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // r13
  __int16 v10; // cx
  __int64 v12; // rdi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx

  v1 = a1;
  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v1 + 1730) && !*(_BYTE *)(v1 + 1808) && (v12 = *(_QWORD *)(v2 + 152)) != 0 )
  {
    v5 = 1;
    do
    {
      v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, File, 1u, 0x20u);
      if ( v13 >= 0 )
      {
        v14 = *(_QWORD *)(v12 + 200);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 72);
          if ( v15 )
          {
            if ( *(_BYTE *)(v15 + 18) )
              goto LABEL_43;
          }
        }
      }
      v5 = 0;
      if ( v13 < 0 )
        break;
LABEL_43:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, 0x20u);
      if ( !v5 )
        break;
      v12 = *(_QWORD *)(v12 + 152);
    }
    while ( v12 );
  }
  else
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)(v2 + 152);
  if ( v6 )
  {
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 160), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_15:
      v6 = *(_QWORD *)(v6 + 152);
      if ( !v6 )
      {
        v1 = a1;
        v4 = (struct _KEVENT *)(v2 + 168);
        goto LABEL_17;
      }
    }
    v7 = *(_QWORD *)(v6 + 200);
    if ( v7 )
    {
      v8 = *(unsigned __int8 **)(v7 + 72);
      if ( v8 )
      {
        if ( !v8[20] || v8[21] )
        {
          v8[21] = 0;
          v9 = v8 + 8;
          v8[20] = v5;
          *((_WORD *)v8 + 4) = *((_WORD *)v8 + 4) & 0xFFFC | (v5 != 0);
          if ( v3 == 1 )
          {
LABEL_13:
            PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v9, *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 60LL) + 16, 2u);
            goto LABEL_14;
          }
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5);
            goto LABEL_13;
          }
        }
      }
    }
LABEL_14:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 160), 0LL, 0x20u);
    goto LABEL_15;
  }
LABEL_17:
  v10 = 0;
  if ( !*(_BYTE *)(v1 + 1732) || *(_BYTE *)(v1 + 1733) )
  {
    if ( v5 )
    {
      v10 = 1;
      *(_BYTE *)(v1 + 1732) = 1;
    }
    *(_BYTE *)(v1 + 1733) = 0;
    *(_WORD *)(v1 + 1720) = v10 | *(_WORD *)(v1 + 1720) & 0xFFFC;
    if ( v3 == 1 )
      goto LABEL_21;
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
LABEL_21:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
        v1 + 1720,
        *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 925LL) + 16,
        2u);
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
