/*
 * XREFs of PciDevice_Remove @ 0x1C000D3A0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciUpdateSaveRestoreData @ 0x1C00087F0 (PciUpdateSaveRestoreData.c)
 *     PciBridgeUpdateD3Availability @ 0x1C000AB10 (PciBridgeUpdateD3Availability.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1C000D508 (PciDiagUnregisterDeviceBlocker.c)
 *     PciCanDisableDevice @ 0x1C000D570 (PciCanDisableDevice.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciDestroyDevice @ 0x1C001E068 (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0020A68 (ExpressWaitForPendingTransactions.c)
 *     PciUpdateRecoveryStateProperty @ 0x1C0052494 (PciUpdateRecoveryStateProperty.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciIsInTransitionToState @ 0x1C005E354 (PciIsInTransitionToState.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0072204 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0075F30 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v4; // rcx
  int CanDisableDevice; // edi
  __int64 v6; // rax
  int v8; // ecx
  __int64 v9; // rax
  unsigned int *v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  KIRQL v17; // r14
  void *v18; // rdi
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+38h] [rbp-30h]
  __int16 v21; // [rsp+3Ch] [rbp-2Ch]

  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v8 = *(_DWORD *)(a3 + 1428);
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1428) = v8 | 1;
      if ( (v8 & 1) == 0 )
      {
        v9 = *(_QWORD *)(a3 + 144);
        if ( v9 )
        {
          v10 = *(unsigned int **)(v9 + 144);
          if ( v10 )
            PciBridgeUpdateD3Availability(v10);
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (__int64)&v19) < 0
    || !PciIsSameDevice(a3, (__int64)&v19) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1080);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v4);
      PciDisconnectDevice(a3);
      v11 = *(_QWORD *)(a3 + 200);
      if ( v11 )
        ExpressWaitForPendingTransactions(v11);
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1408) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v12 = *(volatile signed __int32 **)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        PciBus_PowerDereference(v12, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v13 = *(void **)(a3 + 920);
    if ( v13 )
    {
      MmUnmapIoSpace(v13, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a3 + 200);
  if ( v6 && *(_BYTE *)(v6 + 423) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000LL, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 423LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1408) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v15 = *(_QWORD *)(a3 + 1120);
    if ( v15 )
    {
      LOBYTE(v14) = 1;
      v16 = ExDeleteTimer(v15, v14, 0LL, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v16 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
    if ( (*(_DWORD *)(a3 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v17);
    if ( (*(_DWORD *)(a3 + 1408) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v18 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1408) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 4);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2LL, 3LL, 2LL);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
