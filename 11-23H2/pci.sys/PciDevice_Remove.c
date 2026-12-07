/*
 * XREFs of PciDevice_Remove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressWaitForPendingTransactions
 *     PciBeginStateTransition
 *     PciBridgeUpdateD3Availability
 *     PciBus_PowerDereference
 *     PciCanDisableDevice
 *     PciCommitStateTransition
 *     PciDeleteVolatileInterruptRoutingData
 *     PciDestroyDevice
 *     PciDiagUnregisterDeviceBlocker
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciFreeMsiXResources
 *     PciIsInTransitionToState
 *     PciIsSameDevice
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSaveRestoreData
 *     PciVirtualizationConfigureAcs
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  _BYTE *v5; // rcx
  int CanDisableDevice; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // ecx
  __int64 v14; // rax
  unsigned int *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _EX_TIMER *v18; // rcx
  BOOLEAN v19; // al
  KIRQL v20; // r14
  void *v21; // rdi
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]

  v22 = 0LL;
  LODWORD(v23) = 0;
  WORD2(v23) = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v13 = *(_DWORD *)(a3 + 1428);
    if ( (v13 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1428) = v13 | 1;
      if ( (v13 & 1) == 0 )
      {
        v14 = *(_QWORD *)(a3 + 144);
        if ( v14 )
        {
          v15 = *(unsigned int **)(v14 + 144);
          if ( v15 )
          {
            PciBridgeUpdateD3Availability(v15);
          }
        }
      }
    }
  }
  v4 = *(_QWORD *)(a3 + 144);
  if ( ((*(_DWORD *)(v4 + 4) - 2) & 0xFFFFFFFD) == 0
    || (int)PciReadSlotIdData(v4, *(_DWORD *)(a3 + 32), (unsigned __int8 *)&v22) < 0
    || !PciIsSameDevice(a3, (__int64)&v22) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      PciUpdateSaveRestoreData(a3, a3 + 1080);
    }
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v5);
      PciDisconnectDevice(a3);
      v16 = *(_QWORD *)(a3 + 200);
      if ( v16 )
      {
        ExpressWaitForPendingTransactions(v16);
      }
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1408) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
        v17 = *(_QWORD *)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        PciBus_PowerDereference(v17, 1);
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
    PciFreeMsiXResources(a3);
  }
  v7 = *(_QWORD *)(a3 + 200);
  if ( v7 && *(_BYTE *)(v7 + 423) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000, 0);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 423LL) = 0;
  }
  if ( !PciIsInTransitionToState(a3, 0) && *(_DWORD *)(a3 + 4) == 1 )
  {
    PciBeginStateTransition(v9, v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL),
        4u,
        2u,
        0xAu,
        (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        *(_DWORD *)(a3 + 28),
        *(_DWORD *)(a3 + 32) & 0x1F,
        (*(_DWORD *)(a3 + 32) >> 5) & 7,
        v22,
        v23);
    }
  }
  if ( PciIsInTransitionToState(a3, 0) )
  {
    PciCommitStateTransition(v11, v10);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v18 = *(_EX_TIMER **)(a3 + 1120);
    if ( v18 )
    {
      v19 = ExDeleteTimer(v18, 1u, 0, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v19 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
    if ( (*(_DWORD *)(a3 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v20);
    if ( (*(_DWORD *)(a3 + 1408) & 0x80000000) != 0 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    }
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v21 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1408) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 4);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
      {
        PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
      }
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2, 3, 2);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
