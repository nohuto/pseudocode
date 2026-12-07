/*
 * XREFs of PciSetHardwarePowerStateDispatch
 * Callers:
 *     PciPowerDownDeviceByPolicy
 *     PciPowerDownDeviceTimerDpc
 *     PciPowerUpDevice
 * Callees:
 *     PciSetHardwarePowerStateLogError
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDL
 *     WPP_RECORDER_SF_DDL
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  char v5; // bp
  __int64 result; // rax
  unsigned int v7; // r8d
  int v8; // r10d
  __int64 v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int16 v13; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 0;
  v13 = 0;
  QpcTimeStamp = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDL(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x26u,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1432) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v13);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( PciKsrShutdown
    && a2 != 1
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    v8 = *(_DWORD *)(a1 + 32);
    LODWORD(v10) = (unsigned __int8)v8 >> 5;
    WPP_RECORDER_SF_DDDDDL(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      *(unsigned __int16 *)(a1 + 38),
      *(unsigned __int16 *)(a1 + 36),
      0x27u,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 28),
      v8 & 0x1F,
      v10,
      *(unsigned __int16 *)(a1 + 36),
      *(unsigned __int16 *)(a1 + 38),
      *(_DWORD *)(a1 + 1100));
  }
  if ( *(_DWORD *)(a1 + 1100) != a2 && (!PciKsrShutdown || a2 == 1) )
  {
    if ( !v5 )
    {
      if ( PciKsrShutdown
        && a2 != 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0] )
      {
        LODWORD(v12) = *(unsigned __int16 *)(a1 + 38);
        LODWORD(v11) = *(unsigned __int16 *)(a1 + 36);
        LODWORD(v10) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v9) = *(_DWORD *)(a1 + 32) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
          3u,
          9u,
          0x28u,
          (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          *(_DWORD *)(a1 + 28),
          v9,
          v10,
          v11,
          v12);
      }
      v7 = *(unsigned __int8 *)(a1 + 51) + 4;
      v13 ^= ((unsigned __int8)v13 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, v7, 2u);
      *(_BYTE *)(a1 + 1284) = 100;
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 1368) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      }
    }
    v2 = PciStallForPowerChange(a1, a2);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
    {
      PciSetHardwarePowerStateLogError(a1, a2);
    }
  }
  return v2;
}
