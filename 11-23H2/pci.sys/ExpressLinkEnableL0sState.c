/*
 * XREFs of ExpressLinkEnableL0sState
 * Callers:
 *     ExpressAspmStateOverrideCallback
 *     ExpressLinkPowerSchemeCallback
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciWriteDeviceConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebp
  _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // r13
  __int64 v6; // rsi
  char v7; // r12
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned __int8 *v13; // rdx
  unsigned __int8 *v14; // r13
  __int16 v15; // cx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
  {
    return 0LL;
  }
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (_KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  if ( *(_BYTE *)(a1 + 1760) && !*(_BYTE *)(a1 + 1848) && (v6 = *(_QWORD *)(v2 + 152)) != 0 )
  {
    v7 = 1;
    do
    {
      v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 160), 0LL, File, 1u, 0x20u);
      if ( v8 >= 0 )
      {
        v9 = *(_QWORD *)(v6 + 200);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 72);
          if ( v10 )
          {
            if ( *(_BYTE *)(v10 + 32) )
            {
              goto LABEL_41;
            }
          }
        }
      }
      v7 = 0;
      if ( v8 < 0 )
      {
        break;
      }
LABEL_41:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 160), 0LL, 0x20u);
      if ( !v7 )
      {
        break;
      }
      v6 = *(_QWORD *)(v6 + 152);
    }
    while ( v6 );
  }
  else
  {
    v7 = 0;
  }
  v11 = *(_QWORD *)(v2 + 152);
  if ( v11 )
  {
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 160), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_26:
      v11 = *(_QWORD *)(v11 + 152);
      if ( !v11 )
      {
        v4 = (_KEVENT *)(v2 + 168);
        v5 = (KSPIN_LOCK *)(a1 + 1752);
        goto LABEL_28;
      }
    }
    v12 = *(_QWORD *)(v11 + 200);
    if ( v12 )
    {
      v13 = *(unsigned __int8 **)(v12 + 72);
      if ( v13 )
      {
        if ( !v13[34] || v13[35] )
        {
          v13[34] = v7;
          v14 = v13 + 8;
          v13[35] = 0;
          *((_WORD *)v13 + 4) = (v7 != 0) | *((_WORD *)v13 + 4) & 0xFFFC;
          if ( v3 == 1 )
          {
LABEL_24:
            PciWriteDeviceConfig(*(_QWORD *)(v12 + 8), v14, *(unsigned __int8 *)(*(_QWORD *)(v12 + 8) + 60LL) + 16, 2u);
            goto LABEL_25;
          }
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5);
            goto LABEL_24;
          }
        }
      }
    }
LABEL_25:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 160), 0LL, 0x20u);
    goto LABEL_26;
  }
LABEL_28:
  v15 = 0;
  if ( !*(_BYTE *)(a1 + 1762) || *(_BYTE *)(a1 + 1763) )
  {
    if ( v7 )
    {
      v15 = 1;
      *(_BYTE *)(a1 + 1762) = 1;
    }
    *(_BYTE *)(a1 + 1763) = 0;
    *(_WORD *)(a1 + 1736) = v15 | *(_WORD *)(a1 + 1736) & 0xFFFC;
    if ( v3 != 1 )
    {
      v3 = *(_DWORD *)(v2 + 356);
      if ( v3 != 1 )
      {
        goto LABEL_36;
      }
      PciBus_PowerReference(v2, 5);
    }
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1736),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
  }
LABEL_36:
  KeReleaseSpinLock(v5, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
  {
    PciBus_PowerDereference(v2, 5);
  }
  return 0LL;
}
