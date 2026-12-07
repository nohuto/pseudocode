/*
 * XREFs of PciSetHardwarePowerStatePreamble
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rsi
  char v6; // al
  unsigned int v7; // edi
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a1 + 51), 8u);
  if ( (_BYTE)v9 == 1 )
  {
    v6 = BYTE4(v9);
    *a3 = WORD2(v9);
    v7 = (v6 & 3) + 1;
    if ( !PciKsrGetValidData(a1, 0LL, 0LL) && (_DWORD)v4 == 1 && v7 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
          3u,
          9u,
          0x21u,
          (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          *(_DWORD *)(a1 + 28),
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          *(unsigned __int16 *)(a1 + 36),
          *(unsigned __int16 *)(a1 + 38));
      }
      v7 = 4;
    }
    *(_DWORD *)(a1 + 1100) = v7;
    if ( v7 - 1 <= 3 && (unsigned int)(v4 - 1) <= 3 )
    {
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v7 - 5 + v4];
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        6u,
        0x20u,
        (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        1,
        (unsigned __int8)v9);
    }
    return 3221225488LL;
  }
}
