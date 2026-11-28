/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C004CA18
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00501F0 (PciDevice_DeviceEnumerated.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C00022D8 (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0004EC4 (WPP_RECORDER_SF_DDL.c)
 *     PciStallForPowerChange @ 0x1C0005020 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005130 (PciSetHardwarePowerStatePreamble.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D7A8 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // ebp
  __int16 v7; // ax
  int v8; // r8d
  __int64 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int16 v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  v13 = 0;
  v14 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x24u,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v6 = PciSetHardwarePowerStatePreamble(v5, a2, &v13);
  if ( v6 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v6;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1100) != a2 )
    {
      if ( PciKsrShutdown
        && a2 != 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v11) = *(_DWORD *)(a1 + 32) & 0x1F;
        LODWORD(v10) = *(_DWORD *)(a1 + 28);
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          3u,
          9u,
          0x25u,
          (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          v10,
          v11,
          v12,
          *(unsigned __int16 *)(a1 + 36),
          *(unsigned __int16 *)(a1 + 38));
      }
      v7 = v13;
      v8 = *(unsigned __int8 *)(a1 + 51);
      *(_BYTE *)(a1 + 1284) = 100;
      v13 = ((unsigned __int8)v7 ^ (unsigned __int8)(a2 - 1)) & 3 ^ v7;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, v8 + 4, 2u);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1368) = KeQueryInterruptTimePrecise(&v14);
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
}
