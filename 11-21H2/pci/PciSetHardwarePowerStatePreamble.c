/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x1C0007CBC
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001D3A4 (WPP_RECORDER_SF_DDDD_ea_1C001D3A4.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rsi
  char v6; // al
  __int64 v7; // rbx
  int v9; // edx
  char v10; // r8
  int v11; // edx
  char v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, *(unsigned __int8 *)(a1 + 51), 8u);
  if ( (_BYTE)v13 == 1 )
  {
    v6 = BYTE4(v13);
    *a3 = WORD2(v13);
    v7 = (v6 & 3u) + 1;
    if ( !PciKsrGetValidData(a1) && (_DWORD)v4 == 1 && (_DWORD)v7 == 1 )
      v7 = 4LL;
    *(_DWORD *)(a1 + 1100) = v7;
    if ( (unsigned int)(v7 - 1) <= 3 && (unsigned int)(v4 - 1) <= 3 )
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
        (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
        v10,
        v12,
        1,
        v13);
    }
    return 3221225488LL;
  }
}
