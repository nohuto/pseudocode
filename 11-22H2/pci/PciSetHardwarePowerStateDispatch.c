/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C000423C
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002F3C (PciPowerUpDevice.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C001D700 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0004EC4 (WPP_RECORDER_SF_DDL.c)
 *     PciStallForPowerChange @ 0x1C0005020 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005130 (PciSetHardwarePowerStatePreamble.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D7A8 (PciSetHardwarePowerStateLogError.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x1C001DA84 (WPP_RECORDER_SF_DDDDDL.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // edx
  char v6; // bp
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // edx
  __int16 v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v5 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v5,
      6,
      38,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v10);
    if ( (int)result < 0 )
      return result;
  }
  if ( PciKsrShutdown
    && a2 != 1
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDDDDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      *(unsigned __int16 *)(a1 + 38),
      *(unsigned __int16 *)(a1 + 36),
      39,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      *(_WORD *)(a1 + 36),
      *(_WORD *)(a1 + 38),
      *(_DWORD *)(a1 + 1100));
  }
  if ( *(_DWORD *)(a1 + 1100) != a2 && (!PciKsrShutdown || a2 == 1) )
  {
    if ( !v6 )
    {
      if ( PciKsrShutdown
        && a2 != 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v9 = *(unsigned __int16 *)(a1 + 36);
        LOBYTE(v9) = 3;
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          9,
          40,
          (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          *(_DWORD *)(a1 + 28),
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          *(_WORD *)(a1 + 36),
          *(_WORD *)(a1 + 38));
      }
      v8 = (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4;
      v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, &v10, v8);
      *(_BYTE *)(a1 + 1284) = 100;
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1368) = KeQueryInterruptTimePrecise(&v11);
    }
    v2 = PciStallForPowerChange(a1, a2);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v2;
}
