/*
 * XREFs of PciPreScanReconnectDevice @ 0x1C00074F4
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007450 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     WPP_RECORDER_SF_DDDdD @ 0x1C0007598 (WPP_RECORDER_SF_DDDdD_ea_1C0007598.c)
 */

char __fastcall PciPreScanReconnectDevice(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        __int16 a5,
        __int64 a6)
{
  char v6; // si
  unsigned __int8 v7; // bl
  char v9; // di
  int v10; // r8d
  int v11; // r9d
  _UNKNOWN **v12; // rax
  int v14; // [rsp+20h] [rbp-38h]

  v6 = a5;
  v7 = a3;
  v9 = a2;
  PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&a5, 4u, 2u);
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      LOBYTE(v12) = WPP_RECORDER_SF_DDDdD(a6, v7 >> 5, v10, v11, v14, v9, v7 & 0x1F, v7 >> 5, a4, v6);
  }
  return (char)v12;
}
