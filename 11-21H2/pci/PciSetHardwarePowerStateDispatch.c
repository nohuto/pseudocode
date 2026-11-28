/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0008050
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C001D190 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0007CBC (PciSetHardwarePowerStatePreamble.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D238 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  char v5; // bp
  __int64 result; // rax
  unsigned int v7; // r8d
  __int16 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x24u,
      (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v8);
    if ( (int)result < 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 1100) != a2 && (!PciKsrShutdown || a2 == 1) )
  {
    if ( !v5 )
    {
      v7 = *(unsigned __int8 *)(a1 + 51) + 4;
      v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v8, v7, 2u);
      *(_BYTE *)(a1 + 1284) = 100;
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1368) = KeQueryInterruptTimePrecise(&v9);
    }
    v2 = PciStallForPowerChange(a1, a2);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v2;
}
