/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x1C0016238
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C0055460 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C00555A0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 */

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebp
  struct _KEVENT *v4; // r15
  __int64 v5; // rsi
  char v6; // r14
  char v7; // r13
  __int64 v8; // r15
  unsigned __int8 *v9; // rax
  int v10; // edx
  unsigned __int8 *v11; // r14
  int v12; // eax
  char v14; // [rsp+60h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(v2 + 152);
  v6 = 0;
  v7 = 0;
  v14 = 0;
  if ( !v5 )
    goto LABEL_24;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 160), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_22;
    v8 = *(_QWORD *)(v5 + 200);
    if ( v8 )
    {
      v9 = *(unsigned __int8 **)(v8 + 72);
      if ( v9 )
      {
        v10 = 0;
        if ( v9[18] && *(_BYTE *)(a1 + 1730) && !*(_BYTE *)(a1 + 1808) && !v9[20] )
        {
          v10 = 1;
          v9[20] = 1;
          v7 = 1;
        }
        if ( *(_BYTE *)(a1 + 1731) && v9[19] && !*(_BYTE *)(a1 + 1809) && !v9[21] )
        {
          v10 |= 2u;
          v9[21] = 1;
          v14 = 1;
        }
        if ( v10 )
        {
          v11 = v9 + 8;
          *((_WORD *)v9 + 4) = ((unsigned __int8)v10 | (unsigned __int8)*((_WORD *)v9 + 4)) & 3 | *((_WORD *)v9 + 4) & 0xFFFC;
          if ( v3 == 1 )
            goto LABEL_20;
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5);
LABEL_20:
            PciWriteDeviceConfig(*(_QWORD *)(v8 + 8), v11, *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 60LL) + 16, 2u);
          }
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 160), 0LL, 0x20u);
LABEL_22:
    v5 = *(_QWORD *)(v5 + 152);
  }
  while ( v5 );
  v6 = v14;
  v4 = (struct _KEVENT *)(v2 + 168);
LABEL_24:
  v12 = 0;
  if ( v7 )
  {
    v12 = 1;
    *(_BYTE *)(a1 + 1732) = 1;
  }
  if ( v6 )
  {
    v12 |= 2u;
    *(_BYTE *)(a1 + 1733) = 1;
  }
  if ( v12 )
  {
    *(_WORD *)(a1 + 1720) = ((unsigned __int8)v12 | (unsigned __int8)*(_WORD *)(a1 + 1720)) & 3 | *(_WORD *)(a1 + 1720) & 0xFFFC;
    if ( v3 == 1 )
      goto LABEL_32;
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
LABEL_32:
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        a1 + 1720,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
        2u);
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
