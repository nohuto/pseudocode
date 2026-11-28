/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C001433C
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C00657F0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C00659BC (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0065E60 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  struct _KEVENT *v4; // r13
  KSPIN_LOCK *v5; // r15
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rbp
  KIRQL v9; // r12
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int8 *v12; // r12
  KIRQL v14; // [rsp+60h] [rbp+8h]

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
  v9 = v6;
  v14 = v6;
  if ( !v8 )
    goto LABEL_13;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 160), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_11;
    v10 = *(_QWORD *)(v8 + 200);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 72);
      if ( v11 )
      {
        *(_WORD *)(v11 + 34) = 0;
        v12 = (unsigned __int8 *)(v11 + 8);
        *(_WORD *)(v11 + 8) &= 0xFFFCu;
        if ( v3 == 1 )
          goto LABEL_9;
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5, v7);
LABEL_9:
          PciWriteDeviceConfig(*(_QWORD *)(v10 + 8), v12, *(unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 60LL) + 16, 2u);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 160), 0LL, 0x20u);
LABEL_11:
    v8 = *(_QWORD *)(v8 + 152);
  }
  while ( v8 );
  v9 = v14;
  v4 = (struct _KEVENT *)(v2 + 168);
  v5 = (KSPIN_LOCK *)(a1 + 1752);
LABEL_13:
  *(_WORD *)(a1 + 1762) = 0;
  *(_WORD *)(a1 + 1736) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_16:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1736,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 356);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5, v7);
      goto LABEL_16;
    }
  }
  KeReleaseSpinLock(v5, v9);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
