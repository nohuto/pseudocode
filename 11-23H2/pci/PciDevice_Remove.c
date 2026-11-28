/*
 * XREFs of PciDevice_Remove @ 0x1C0003030
 * Callers:
 *     <none>
 * Callees:
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0002688 (PciDiagUnregisterDeviceBlocker.c)
 *     PciCanDisableDevice @ 0x1C00031A8 (PciCanDisableDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciDisableInterrupts @ 0x1C00050B8 (PciDisableInterrupts.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C000B25C (WPP_RECORDER_SF_DDD_ea_1C000B25C.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0015888 (PciBridgeUpdateD3Availability.c)
 *     PciDestroyDevice @ 0x1C001EE08 (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C002303C (ExpressWaitForPendingTransactions.c)
 *     PciIsInTransitionToState @ 0x1C004ABE0 (PciIsInTransitionToState.c)
 *     PciUpdateRecoveryStateProperty @ 0x1C004C4E8 (PciUpdateRecoveryStateProperty.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 *     PciFreeMsiXResources @ 0x1C006D65C (PciFreeMsiXResources.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0075E94 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciVirtualizationConfigureAcs @ 0x1C007BE90 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int CanDisableDevice; // edi
  __int64 v6; // rax
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  KIRQL v15; // r14
  void *v16; // rdi
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  int v18; // [rsp+48h] [rbp-30h]
  __int16 v19; // [rsp+4Ch] [rbp-2Ch]

  v17 = 0LL;
  v18 = 0;
  v19 = 0;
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
          if ( *(_QWORD *)(v9 + 144) )
            PciBridgeUpdateD3Availability();
        }
      }
    }
  }
  v4 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v4 + 4) - 2) & 0xFFFFFFFD) == 0
    || (int)PciReadSlotIdData(v4, *(unsigned int *)(a3 + 32), &v17) < 0
    || !(unsigned __int8)PciIsSameDevice(a3, &v17) )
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
      PciDisableInterrupts();
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 200) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1408) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v10 = *(_QWORD *)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        PciBus_PowerDereference(v10, 1LL);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
    PciFreeMsiXResources(a3);
  v6 = *(_QWORD *)(a3 + 200);
  if ( v6 && *(_BYTE *)(v6 + 423) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000LL, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 423LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
  {
    ((void (*)(void))PciBeginStateTransition)();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v11 = *(_DWORD *)(a3 + 32) & 0x1F;
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
        v11,
        2,
        10,
        (__int64)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        *(_DWORD *)(a3 + 28),
        *(_BYTE *)(a3 + 32) & 0x1F,
        (*(_DWORD *)(a3 + 32) >> 5) & 7);
    }
  }
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1408) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v13 = *(_QWORD *)(a3 + 1120);
    if ( v13 )
    {
      LOBYTE(v12) = 1;
      v14 = ExDeleteTimer(v13, v12, 0LL, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v14 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
    if ( (*(_DWORD *)(a3 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v15);
    if ( (*(_DWORD *)(a3 + 1408) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v16 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1LL);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1408) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 4LL);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
        PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0LL);
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2LL, 3LL, 2LL);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
