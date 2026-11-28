/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C000931C
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0054DF8 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressAspmStateOverrideCallback @ 0x1C0055460 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C00555A0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  struct _KEVENT *v4; // r13
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int8 *v8; // r15

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(v2 + 152);
  if ( !v5 )
    goto LABEL_13;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 160), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_11;
    v6 = *(_QWORD *)(v5 + 200);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 72);
      if ( v7 )
      {
        *(_WORD *)(v7 + 20) = 0;
        v8 = (unsigned __int8 *)(v7 + 8);
        *(_WORD *)(v7 + 8) &= 0xFFFCu;
        if ( v3 == 1 )
          goto LABEL_9;
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5);
LABEL_9:
          PciWriteDeviceConfig(*(_QWORD *)(v6 + 8), v8, *(unsigned __int8 *)(*(_QWORD *)(v6 + 8) + 60LL) + 16, 2u);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 160), 0LL, 0x20u);
LABEL_11:
    v5 = *(_QWORD *)(v5 + 152);
  }
  while ( v5 );
  v4 = (struct _KEVENT *)(v2 + 168);
LABEL_13:
  *(_WORD *)(a1 + 1732) = 0;
  *(_WORD *)(a1 + 1720) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_14:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1720,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
      goto LABEL_14;
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
