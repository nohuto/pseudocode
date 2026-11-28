/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C006AC40
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciCanDisableDevice @ 0x1C000D570 (PciCanDisableDevice.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciRecoveryLogTelemetry @ 0x1C000E514 (PciRecoveryLogTelemetry.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0020A68 (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x1C006B0F8 (PciGetOrCreateRecoveryListEntry.c)
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C006C300 (ExpressBridgeRequestAriEnable.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0072204 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // rax
  __int64 v8; // rbp
  _BYTE *v9; // rcx
  int CanDisableDevice; // esi
  __int64 v11; // rcx
  bool v12; // zf
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD *v15; // rdx
  _DWORD *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h] BYREF
  int v19; // [rsp+30h] [rbp-18h]
  __int16 v20; // [rsp+34h] [rbp-14h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v4 = *(_DWORD *)(a3 + 32);
  v5 = *(_QWORD *)(a3 + 144);
  v20 = 0;
  if ( (int)PciReadSlotIdData(v5, v4, (__int64)&v18) >= 0 && PciIsSameDevice(a3, (__int64)&v18) )
  {
    v6 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
    v6 = 0;
  }
  v7 = *(_QWORD *)(a3 + 1408);
  v8 = (unsigned int)v7 & 0x80000000;
  if ( (v7 & 0x80000000) != 0 )
  {
    if ( (v7 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 936LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v6 && _bittest64((const signed __int64 *)(a3 + 1408), 0x2Cu) )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v9);
      PciDisconnectDevice(a3);
      v11 = *(_QWORD *)(a3 + 200);
      if ( v11 )
        ExpressWaitForPendingTransactions(v11);
      if ( *(_DWORD *)(a3 + 1096) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1096) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
  v12 = *(_QWORD *)(a3 + 200) == 0LL;
  *(_DWORD *)(a3 + 1096) = 4;
  if ( !v12 && (*(_DWORD *)(a3 + 1408) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 936LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1408) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4);
    PciCommitStateTransition(a3, 4);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x33u) )
  {
    if ( !v8 && (int)PciGetOrCreateRecoveryListEntry(a3, &v17) >= 0 )
    {
      v15 = v17;
      if ( v17 )
      {
        if ( (*(_DWORD *)(a3 + 1408) & 0x100LL) != 0 )
        {
          if ( v17[263] != 3 )
          {
            if ( v17[4] >= 0xAu )
            {
              v17[263] = 3;
              v15[264] = 3;
            }
            else
            {
              v17[263] = 1;
              ++v15[4];
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
              v15 = v17;
            }
            PciRecoveryLogTelemetry(a3, v15, v13, v14);
          }
        }
        else if ( v17[263] == 2 )
        {
          v17[263] = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 856LL));
  return 0LL;
}
