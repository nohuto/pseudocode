/*
 * XREFs of PciStallForPowerChange @ 0x1C0007BCC
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1C0016B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  int v4; // edx
  KIRQL CurrentIrql; // di
  char v6; // cl
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int16 v11; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+18h] BYREF

  v11 = 0;
  CurrentIrql = KeGetCurrentIrql();
  while ( 1 )
  {
    v6 = *(_BYTE *)(a1 + 1284);
    if ( !v6 )
      break;
    if ( v6 != 100 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v11, *(unsigned __int8 *)(a1 + 51) + 4, 2u);
      if ( (v11 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1284) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LODWORD(v10) = v11 & 3;
        LODWORD(v9) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v8) = *(_DWORD *)(a1 + 32) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          4u,
          6u,
          0x25u,
          (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
          v8,
          v9,
          v10);
      }
      v6 = *(_BYTE *)(a1 + 1284);
      *(_DWORD *)(a1 + 1108) = 1000;
    }
    *(_BYTE *)(a1 + 1284) = v6 - 1;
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
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v4,
      6,
      38,
      (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225862LL;
}
