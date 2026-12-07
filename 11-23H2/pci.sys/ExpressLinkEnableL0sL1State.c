/*
 * XREFs of ExpressLinkEnableL0sL1State
 * Callers:
 *     ExpressAspmStateOverrideCallback
 *     ExpressLinkPowerSchemeCallback
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciWriteDeviceConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // r12
  KIRQL v6; // al
  __int64 v7; // rbp
  char v8; // r14
  char v9; // r13
  __int64 v10; // r15
  unsigned __int8 *v11; // rdx
  int v12; // eax
  unsigned __int8 *v13; // r14
  int v14; // eax
  char v16; // [rsp+70h] [rbp+8h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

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
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  v7 = *(_QWORD *)(v2 + 152);
  v8 = 0;
  v9 = 0;
  NewIrql = v6;
  v16 = 0;
  if ( !v7 )
  {
    goto LABEL_24;
  }
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, File, 1u, 0x20u) < 0 )
    {
      goto LABEL_22;
    }
    v10 = *(_QWORD *)(v7 + 200);
    if ( v10 )
    {
      v11 = *(unsigned __int8 **)(v10 + 72);
      if ( v11 )
      {
        v12 = 0;
        if ( v11[32] && *(_BYTE *)(a1 + 1760) && !*(_BYTE *)(a1 + 1848) && !v11[34] )
        {
          v12 = 1;
          v11[34] = 1;
          v9 = 1;
        }
        if ( *(_BYTE *)(a1 + 1761) && v11[33] && !*(_BYTE *)(a1 + 1849) && !v11[35] )
        {
          v12 |= 2u;
          v11[35] = 1;
          v16 = 1;
        }
        if ( v12 )
        {
          v13 = v11 + 8;
          *((_WORD *)v11 + 4) = ((unsigned __int8)v12 | (unsigned __int8)*((_WORD *)v11 + 4)) & 3 | *((_WORD *)v11 + 4) & 0xFFFC;
          if ( v3 == 1 )
          {
            goto LABEL_20;
          }
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5);
LABEL_20:
            PciWriteDeviceConfig(*(_QWORD *)(v10 + 8), v13, *(unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 60LL) + 16, 2u);
          }
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, 0x20u);
LABEL_22:
    v7 = *(_QWORD *)(v7 + 152);
  }
  while ( v7 );
  v8 = v16;
  v4 = (_KEVENT *)(v2 + 168);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
LABEL_24:
  v14 = 0;
  if ( v9 )
  {
    v14 = 1;
    *(_BYTE *)(a1 + 1762) = 1;
  }
  if ( v8 )
  {
    v14 |= 2u;
    *(_BYTE *)(a1 + 1763) = 1;
  }
  if ( v14 )
  {
    *(_WORD *)(a1 + 1736) = ((unsigned __int8)v14 | (unsigned __int8)*(_WORD *)(a1 + 1736)) & 3 | *(_WORD *)(a1 + 1736) & 0xFFFC;
    if ( v3 == 1 )
    {
      goto LABEL_32;
    }
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
LABEL_32:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 1736),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
    }
  }
  KeReleaseSpinLock(v5, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
  {
    PciBus_PowerDereference(v2, 5);
  }
  return 0LL;
}
