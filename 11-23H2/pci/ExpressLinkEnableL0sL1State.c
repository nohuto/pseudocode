/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x1C0014674
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C0065840 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0065EB0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  struct _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // r12
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rbp
  char v9; // r14
  char v10; // r13
  __int64 v11; // r15
  unsigned __int8 *v12; // rdx
  int v13; // eax
  unsigned __int8 *v14; // r14
  int v15; // eax
  char v17; // [rsp+70h] [rbp+8h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  v8 = *(_QWORD *)(v2 + 152);
  v9 = 0;
  v10 = 0;
  NewIrql = v6;
  v17 = 0;
  if ( !v8 )
    goto LABEL_24;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 160), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_22;
    v11 = *(_QWORD *)(v8 + 200);
    if ( v11 )
    {
      v12 = *(unsigned __int8 **)(v11 + 72);
      if ( v12 )
      {
        v13 = 0;
        if ( v12[32] && *(_BYTE *)(a1 + 1760) && !*(_BYTE *)(a1 + 1848) && !v12[34] )
        {
          v13 = 1;
          v12[34] = 1;
          v10 = 1;
        }
        if ( *(_BYTE *)(a1 + 1761) && v12[33] && !*(_BYTE *)(a1 + 1849) && !v12[35] )
        {
          v13 |= 2u;
          v12[35] = 1;
          v17 = 1;
        }
        if ( v13 )
        {
          v14 = v12 + 8;
          *((_WORD *)v12 + 4) = ((unsigned __int8)v13 | (unsigned __int8)*((_WORD *)v12 + 4)) & 3 | *((_WORD *)v12 + 4) & 0xFFFC;
          if ( v3 == 1 )
            goto LABEL_20;
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5, 65532LL);
LABEL_20:
            PciWriteDeviceConfig(*(_QWORD *)(v11 + 8), v14, *(unsigned __int8 *)(*(_QWORD *)(v11 + 8) + 60LL) + 16, 2u);
          }
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 160), 0LL, 0x20u);
LABEL_22:
    v8 = *(_QWORD *)(v8 + 152);
  }
  while ( v8 );
  v9 = v17;
  v4 = (struct _KEVENT *)(v2 + 168);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
LABEL_24:
  v15 = 0;
  if ( v10 )
  {
    v15 = 1;
    *(_BYTE *)(a1 + 1762) = 1;
  }
  if ( v9 )
  {
    v15 |= 2u;
    *(_BYTE *)(a1 + 1763) = 1;
  }
  if ( v15 )
  {
    *(_WORD *)(a1 + 1736) = ((unsigned __int8)v15 | (unsigned __int8)*(_WORD *)(a1 + 1736)) & 3 | *(_WORD *)(a1 + 1736) & 0xFFFC;
    if ( v3 == 1 )
      goto LABEL_32;
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5, v7);
LABEL_32:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1736,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2);
    }
  }
  KeReleaseSpinLock(v5, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
