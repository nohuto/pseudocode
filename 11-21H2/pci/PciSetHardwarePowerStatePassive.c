/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C0052720
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C00018D0 (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0007CBC (PciSetHardwarePowerStatePreamble.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D238 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // ebp
  __int16 v7; // ax
  int v8; // r8d
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x23u,
      (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v6 = PciSetHardwarePowerStatePreamble(v5, a2, &v10);
  if ( v6 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1);
    return (unsigned int)v6;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1100) != a2 )
    {
      v7 = v10;
      v8 = *(unsigned __int8 *)(a1 + 51);
      *(_BYTE *)(a1 + 1284) = 100;
      v10 = ((unsigned __int8)v7 ^ (unsigned __int8)(a2 - 1)) & 3 ^ v7;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v10, v8 + 4, 2u);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1368) = KeQueryInterruptTimePrecise(&v11);
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
}
