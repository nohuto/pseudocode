/*
 * XREFs of PciStallForPowerChange
 * Callers:
 *     PciDebugDevicePowerCallback
 *     PciEarlyRestoreDevice
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDDDLs
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // di
  char v5; // cl
  int v7; // r10d
  const char *v8; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int16 v13; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v13 = 0;
  if ( (PciKsrBoot || PciKsrShutdown)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    v7 = *(_DWORD *)(a1 + 32);
    v8 = "KSR Boot";
    if ( !PciKsrBoot )
    {
      v8 = "KSR Shutdown";
    }
    WPP_RECORDER_SF_DDDDDLs(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      *(unsigned __int16 *)(a1 + 36),
      (unsigned __int8)v7 >> 5,
      (__int64)v8,
      MessageGuid,
      *(_DWORD *)(a1 + 28),
      v7 & 0x1F,
      (unsigned __int8)v7 >> 5,
      *(_WORD *)(a1 + 36),
      *(_WORD *)(a1 + 38),
      a2,
      v8);
  }
  CurrentIrql = KeGetCurrentIrql();
  while ( 1 )
  {
    v5 = *(_BYTE *)(a1 + 1284);
    if ( !v5 )
    {
      break;
    }
    if ( v5 != 100 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, *(unsigned __int8 *)(a1 + 51) + 4, 2u);
      if ( (v13 & 3) == a2 - 1 )
      {
        return 0LL;
      }
      if ( *(_BYTE *)(a1 + 1284) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0] )
      {
        LODWORD(v12) = v13 & 3;
        LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v10) = *(_DWORD *)(a1 + 32) & 0x1F;
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
          4u,
          6u,
          0x2Au,
          (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          v10,
          v11,
          v12);
      }
      *(_DWORD *)(a1 + 1108) = 1000;
    }
    --*(_BYTE *)(a1 + 1284);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
      {
        return 3221225688LL;
      }
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1108));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1108);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    LODWORD(v11) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    LODWORD(v10) = *(_DWORD *)(a1 + 32) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x2Bu,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      v10,
      v11);
  }
  return 3221225862LL;
}
