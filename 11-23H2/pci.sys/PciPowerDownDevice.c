/*
 * XREFs of PciPowerDownDevice
 * Callers:
 *     PciDevice_SetPower
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressSavePortRegisters
 *     PciDiagSetDeviceBlockerActive
 *     PciPowerDownDeviceByPolicy
 *     PciUpdateSaveRestoreData
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DqL
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG_PTR v13; // rcx
  __int64 v14; // rcx
  unsigned int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-38h]
  __int16 v21; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v21 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && (*(_DWORD *)(v9 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1432) & 0x20) != 0) && a2 - 2 <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000000000uLL);
  }
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1080);
    v13 = *(_QWORD *)(a1 + 200);
    if ( v13 )
    {
      v16 = *(_DWORD *)(v13 + 96);
      if ( (v16 & 0x2C) != 0 )
      {
        v17 = v16 >> 5;
        v18 = v16 >> 3;
        LOBYTE(v17) = v17 & 1;
        LOBYTE(v18) = v18 & 1;
        ExpressDisableSvm(v13, v18, v17, (*(_DWORD *)(v13 + 96) & 4) != 0);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 200) + 320LL))(
          *(_QWORD *)(a1 + 128),
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 200) + 328LL));
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 200));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 48) )
      {
        v19 = *(_QWORD *)(a1 + 200);
        v12 = 2LL;
        if ( (*(_BYTE *)(v19 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v19 + 52) & 0x800) != 0 )
        {
          v21 = *(_WORD *)(v19 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v19 + 8),
            (unsigned __int8 *)&v21,
            *(unsigned __int8 *)(*(_QWORD *)(v19 + 8) + 60LL) + 40,
            2u);
        }
      }
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 192);
      if ( v14 )
      {
        ExpressCompatibilitySavePortRegisters(v14);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 1096) != 4 && a2 == 4 )
  {
    PciDiagSetDeviceBlockerActive(a1, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DqL(*(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL), v10, v11, v12, v20);
  }
  *(_DWORD *)(a1 + 1096) = a2;
  return PciPowerDownDeviceByPolicy(a1, a2, a3, a4);
}
