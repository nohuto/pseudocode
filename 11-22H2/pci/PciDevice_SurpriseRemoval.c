/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C001BE10
 * Callers:
 *     <none>
 * Callees:
 *     PciCanDisableDevice @ 0x1C00031A8 (PciCanDisableDevice.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciDisableInterrupts @ 0x1C0004FA8 (PciDisableInterrupts.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting @ 0x1C000DB88 (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting.c)
 *     PciRecoveryLogTelemetry @ 0x1C001C180 (PciRecoveryLogTelemetry.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0022F2C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x1C006C2A8 (PciGetOrCreateRecoveryListEntry.c)
 *     PciAttemptDeviceReset @ 0x1C006CDD4 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C006E380 (ExpressBridgeRequestAriEnable.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0075E44 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  char v5; // dl
  __int64 v6; // rax
  __int64 v7; // r14
  _BYTE *v8; // rcx
  int CanDisableDevice; // esi
  __int64 v10; // rcx
  KIRQL v11; // bp
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+30h] [rbp-28h]
  __int16 v18; // [rsp+34h] [rbp-24h]

  v3 = *(_QWORD *)(a3 + 144);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  if ( ((*(_DWORD *)(v3 + 4) - 2) & 0xFFFFFFFD) != 0
    && (int)PciReadSlotIdData(v3, *(_DWORD *)(a3 + 32), (unsigned __int8 *)&v16) >= 0
    && PciIsSameDevice(a3, (__int64)&v16) )
  {
    v5 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
    v5 = 0;
  }
  v6 = *(_QWORD *)(a3 + 1408);
  v7 = (unsigned int)v6 & 0x80000000;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( (v6 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 992LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v5 && _bittest64((const signed __int64 *)(a3 + 1408), 0x2Cu) )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v8);
      PciDisconnectDevice(a3);
      v10 = *(_QWORD *)(a3 + 200);
      if ( v10 )
        ExpressWaitForPendingTransactions(v10);
      if ( *(_DWORD *)(a3 + 1096) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting() )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
    if ( (*(_DWORD *)(a3 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v11);
  }
  if ( *(_DWORD *)(a3 + 1096) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
  v12 = *(_QWORD *)(a3 + 200) == 0LL;
  *(_DWORD *)(a3 + 1096) = 4;
  if ( !v12 && (*(_DWORD *)(a3 + 1408) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 992LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x33u) )
  {
    if ( !v7 && (int)PciGetOrCreateRecoveryListEntry(a3, &v15) >= 0 )
    {
      v13 = v15;
      if ( v15 )
      {
        if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
        {
          if ( *(_DWORD *)(v15 + 1052) != 3 )
          {
            if ( *(_DWORD *)(v15 + 16) >= 0xAu )
            {
              *(_DWORD *)(v15 + 1052) = 3;
              *(_DWORD *)(v13 + 1056) = 3;
            }
            else
            {
              *(_DWORD *)(v15 + 1052) = 1;
              ++*(_DWORD *)(v13 + 16);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
              v13 = v15;
            }
            PciRecoveryLogTelemetry(a3, v13);
          }
        }
        else if ( *(_DWORD *)(v15 + 1052) == 2 )
        {
          *(_DWORD *)(v15 + 1052) = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 856LL));
  return 0LL;
}
