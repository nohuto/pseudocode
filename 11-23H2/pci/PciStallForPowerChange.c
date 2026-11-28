/*
 * XREFs of PciStallForPowerChange @ 0x1C0004FA8
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C000423C (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1C0015B70 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C0015E9C (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C000B25C (WPP_RECORDER_SF_DDD_ea_1C000B25C.c)
 *     WPP_RECORDER_SF_DDDDDLs @ 0x1C001DCDC (WPP_RECORDER_SF_DDDDDLs.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // di
  char v5; // cl
  const char *v7; // r9
  int v8; // edx
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int16 v11; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v11 = 0;
  if ( (PciKsrBoot || PciKsrShutdown)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v7 = "KSR Boot";
    if ( !PciKsrBoot )
      v7 = "KSR Shutdown";
    WPP_RECORDER_SF_DDDDDLs(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      *(unsigned __int16 *)(a1 + 36),
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      (_DWORD)v7);
  }
  CurrentIrql = KeGetCurrentIrql();
  while ( 1 )
  {
    v5 = *(_BYTE *)(a1 + 1284);
    if ( !v5 )
      break;
    if ( v5 != 100 )
    {
      PciReadDeviceConfig(a1, &v11, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
      if ( (v11 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1284) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v8 = v11 & 3;
        LOBYTE(v8) = 4;
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v8,
          6,
          42,
          (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          v11 & 3);
      }
      *(_DWORD *)(a1 + 1108) = 1000;
    }
    --*(_BYTE *)(a1 + 1284);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1108));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1108);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(v10) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    LODWORD(v9) = *(_DWORD *)(a1 + 32) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x2Bu,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      v9,
      v10);
  }
  return 3221225862LL;
}
