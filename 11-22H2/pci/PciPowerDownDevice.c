/*
 * XREFs of PciPowerDownDevice @ 0x1C0003B70
 * Callers:
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003AF8 (PciDiagSetDeviceBlockerActive.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0003DF4 (WPP_RECORDER_SF_DqL.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022204 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 *     ExpressDisableSvm @ 0x1C0027CE0 (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, POWER_STATE a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  ULONG_PTR v13; // rcx
  __int64 v15; // rcx
  __int16 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v16 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && (*(_DWORD *)(v9 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1432) & 0x20) != 0)
    && (unsigned int)(a2.SystemState - 2) <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1080);
    v13 = *(_QWORD *)(a1 + 200);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 96) & 0x2C) != 0 )
      {
        ExpressDisableSvm(v13);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 200) + 320LL))(
          *(_QWORD *)(a1 + 128),
          (unsigned int)a2.SystemState,
          *(_QWORD *)(*(_QWORD *)(a1 + 200) + 328LL));
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 200));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 48) )
      {
        v15 = *(_QWORD *)(a1 + 200);
        v12 = 2;
        if ( (*(_BYTE *)(v15 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v15 + 52) & 0x800) != 0 )
        {
          v16 = *(_WORD *)(v15 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v15 + 8),
            &v16,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v15 + 8) + 60LL) + 40);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 192) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  if ( *(_DWORD *)(a1 + 1096) != 4 && a2.SystemState == PowerSystemSleeping3 )
    PciDiagSetDeviceBlockerActive(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v10, v11, v12);
  }
  *(POWER_STATE *)(a1 + 1096) = a2;
  return PciPowerDownDeviceByPolicy(a1, (unsigned int)a2.SystemState, a3, a4);
}
