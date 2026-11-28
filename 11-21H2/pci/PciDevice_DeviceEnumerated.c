/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C004D940
 * Callers:
 *     <none>
 * Callees:
 *     PciWnfPublishD3ColdStateChange @ 0x1C0001E18 (PciWnfPublishD3ColdStateChange.c)
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciGetDeviceCustomSettings @ 0x1C0045008 (PciGetDeviceCustomSettings.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C004AA90 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDeviceSetCustomProperties @ 0x1C004AE50 (PciDeviceSetCustomProperties.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x1C004E980 (PciSendPnpIrp.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciConstructUsb4PowerDependency @ 0x1C006A51C (PciConstructUsb4PowerDependency.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  _QWORD v11[10]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v12[14]; // [rsp+90h] [rbp-19h] BYREF
  char v13; // [rsp+120h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+128h] [rbp+7Fh] BYREF

  DeviceRegKey = 0LL;
  v13 = 0;
  memset(v11, 0, 0x48uLL);
  if ( (*(_QWORD *)(a3 + 1408) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(_DEVICE_OBJECT **)(a3 + 128));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x200000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"SettleTimeRequired") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 728LL), 0x800000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"IgnoreErrorsDuringPLDR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x800000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"ForceSBR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x40000000000uLL);
  memset(v12, 0, 0x48uLL);
  v4 = *(_QWORD *)(a3 + 128);
  v11[4] = 0LL;
  v11[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
  LOWORD(v11[0]) = 2075;
  v11[3] = v12;
  LODWORD(v11[2]) = 65608;
  v5 = PciSendPnpIrp(v4, v11);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, char *))v12[6])(v12[1], &v13);
    if ( v5 >= 0 && v13 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x20000000uLL);
    if ( v12[3] )
      ((void (__fastcall *)(_QWORD))v12[3])(v12[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  v6 = *(_DWORD *)(a3 + 1148);
  if ( !v6 )
  {
    v7 = PciIsDeviceFeatureEnabled(a3, L"D3ColdSupported") - 2;
    if ( v7 )
    {
      if ( v7 == 1 )
        *(_DWORD *)(a3 + 1148) = 1;
    }
    else
    {
      *(_DWORD *)(a3 + 1148) = 3;
    }
    v8 = *(_DWORD *)(a3 + 1148);
    if ( v8 )
    {
      if ( v8 != 3 )
        goto LABEL_34;
    }
    else
    {
      if ( _bittest64((const signed __int64 *)(a3 + 1432), 0x32u)
        || *(_BYTE *)(a3 + 48) != 1
        || !_bittest64((const signed __int64 *)(a3 + 1408), 0x27u) )
      {
        goto LABEL_34;
      }
      *(_DWORD *)(a3 + 1148) = 3;
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    v6 = *(_DWORD *)(a3 + 1148);
  }
  if ( v6 == 3 && *(_DWORD *)(a3 + 1096) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1LL);
    *(_DWORD *)(a3 + 1096) = 1;
    v9 = *(_QWORD *)(a3 + 144);
    *(_QWORD *)(a3 + 1376) = MEMORY[0xFFFFF78000000008];
    PciBus_PowerReference(v9, 1);
  }
LABEL_34:
  if ( *(_BYTE *)(a3 + 41) != 6 )
    goto LABEL_45;
  if ( *(_BYTE *)(a3 + 42) == 4 )
  {
    v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v5 < 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 144) + 728LL) & 0x200000) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
            3u,
            2u,
            0x11u,
            (__int64)&WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
            *(_DWORD *)(a3 + 32) & 0x1F,
            (*(_DWORD *)(a3 + 32) >> 5) & 7);
        }
        PciDisconnectDevice(a3);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( *(_BYTE *)(a3 + 41) != 6 || *(_BYTE *)(a3 + 42) )
LABEL_45:
    v5 = PciDeviceSetCustomProperties(a3);
  if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) )
    PciConstructUsb4PowerDependency((PVOID)a3);
  if ( *(_DWORD *)(a3 + 1148) == 3 )
    PciWnfPublishD3ColdStateChange(a3);
  if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x27u) )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x8000000000000uLL);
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
