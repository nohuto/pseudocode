/*
 * XREFs of PciDevice_DeviceEnumerated
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciConstructUsb4PowerDependency
 *     PciDeviceSetCustomProperties
 *     PciDisconnectDevice
 *     PciEvaluateDsmMethodForDelayOptimization
 *     PciGetDeviceCustomSettings
 *     PciIsDeviceFeatureEnabled
 *     PciSendPnpIrp
 *     PciSetHardwarePowerStatePassive
 *     PciWnfPublishD3ColdStateChange
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int16 v10; // [rsp+40h] [rbp-69h] BYREF
  int v11; // [rsp+42h] [rbp-67h]
  __int16 v12; // [rsp+46h] [rbp-63h]
  GUID *v13; // [rsp+48h] [rbp-61h]
  int v14; // [rsp+50h] [rbp-59h]
  int v15; // [rsp+54h] [rbp-55h]
  __int128 *v16; // [rsp+58h] [rbp-51h]
  __int64 v17; // [rsp+60h] [rbp-49h]
  __int128 v18; // [rsp+68h] [rbp-41h]
  __int128 v19; // [rsp+78h] [rbp-31h]
  __int128 v20; // [rsp+90h] [rbp-19h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-9h]
  __int128 v22; // [rsp+B0h] [rbp+7h]
  __int128 v23; // [rsp+C0h] [rbp+17h]
  __int64 v24; // [rsp+D0h] [rbp+27h]
  char v25; // [rsp+120h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+128h] [rbp+7Fh] BYREF

  v25 = 0;
  DeviceRegKey = 0LL;
  v11 = 0;
  v12 = 0;
  v15 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( (*(_QWORD *)(a3 + 1408) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(_DEVICE_OBJECT **)(a3 + 128), (_DWORD *)(a3 + 1504));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x200000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"SettleTimeRequired") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 728LL), 0x800000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"IgnoreErrorsDuringPLDR") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x800000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"ForceSBR") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x40000000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 128);
  v10 = 2075;
  v14 = 65608;
  v24 = 0LL;
  v17 = 0LL;
  v13 = &GUID_D3COLD_SUPPORT_INTERFACE;
  v16 = &v20;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = PciSendPnpIrp(v4, (__int64)&v10);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, char *))v23)(*((_QWORD *)&v20 + 1), &v25);
    if ( v5 >= 0 && v25 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x20000000uLL);
    }
    if ( *((_QWORD *)&v21 + 1) )
    {
      (*((void (__fastcall **)(_QWORD))&v21 + 1))(*((_QWORD *)&v20 + 1));
    }
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  if ( !*(_DWORD *)(a3 + 1148) )
  {
    v6 = PciIsDeviceFeatureEnabled(a3, L"D3ColdSupported") - 2;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        *(_DWORD *)(a3 + 1148) = 1;
      }
    }
    else
    {
      *(_DWORD *)(a3 + 1148) = 3;
    }
    v7 = *(_DWORD *)(a3 + 1148);
    if ( v7 )
    {
      if ( v7 == 3 )
      {
        goto LABEL_30;
      }
    }
    else if ( !_bittest64((const signed __int64 *)(a3 + 1432), 0x32u)
           && *(_BYTE *)(a3 + 48) == 1
           && _bittest64((const signed __int64 *)(a3 + 1408), 0x27u) )
    {
      *(_DWORD *)(a3 + 1148) = 3;
LABEL_30:
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
    }
  }
  if ( *(_DWORD *)(a3 + 1148) == 3 && *(_DWORD *)(a3 + 1096) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1);
    *(_DWORD *)(a3 + 1096) = 1;
    v8 = *(_QWORD *)(a3 + 144);
    *(_QWORD *)(a3 + 1376) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PciBus_PowerReference(v8, 1);
  }
  if ( *(_BYTE *)(a3 + 41) == 6 && *(_BYTE *)(a3 + 42) == 4 )
  {
    v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v5 < 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 144) + 728LL) & 0x200000) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL),
            3u,
            2u,
            0x12u,
            (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
            *(_DWORD *)(a3 + 32) & 0x1F,
            (*(_DWORD *)(a3 + 32) >> 5) & 7);
        }
        PciDisconnectDevice(a3);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( PciUsb4SoftwareControlGranted )
  {
    PciConstructUsb4PowerDependency(a3);
  }
  if ( *(_BYTE *)(a3 + 41) != 6 || *(_BYTE *)(a3 + 42) )
  {
    v5 = PciDeviceSetCustomProperties(a3);
  }
  if ( *(_DWORD *)(a3 + 1148) == 3 )
  {
    PciWnfPublishD3ColdStateChange(a3);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x27u) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x8000000000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"RecoveryDisabled") == 2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFF7FFFFFFFFFFFFuLL);
  }
  else if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"RecoveryEnabled") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x8000000000000uLL);
  }
  PciGetDeviceCustomSettings(a3);
  return (unsigned int)v5;
}
