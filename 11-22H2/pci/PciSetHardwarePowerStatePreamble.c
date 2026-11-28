/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x1C0005130
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C000423C (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001D914 (WPP_RECORDER_SF_DDDD_ea_1C001D914.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rsi
  char v6; // al
  unsigned int v7; // edi
  int v9; // edx
  char v10; // r8
  int v11; // edx
  char v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, &v13, *(unsigned __int8 *)(a1 + 51), 8LL);
  if ( (_BYTE)v13 == 1 )
  {
    v6 = BYTE4(v13);
    *a3 = WORD2(v13);
    v7 = (v6 & 3) + 1;
    if ( !(unsigned __int8)PciKsrGetValidData(a1, 0LL, 0LL) && (_DWORD)v4 == 1 && v7 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          3u,
          9u,
          0x21u,
          (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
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
      *(_DWORD *)(a1 + 1108) = PciPowerDelayTable[4 * v7 - 5 + v4];
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v9 = *(_DWORD *)(a1 + 32);
      v10 = v9 & 0x1F;
      v11 = (unsigned __int8)v9 >> 5;
      v12 = v11;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_DDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v11,
        6,
        32,
        (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
        v10,
        v12,
        1,
        v13);
    }
    return 3221225488LL;
  }
}
