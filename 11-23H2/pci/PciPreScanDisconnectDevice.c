/*
 * XREFs of PciPreScanDisconnectDevice @ 0x1C000B14C
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000A6D0 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000A870 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_DDDdDd @ 0x1C000AFA8 (WPP_RECORDER_SF_DDDdDd.c)
 */

char __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int8 *a6,
        __int64 a7)
{
  unsigned __int8 *v7; // r14
  __int16 v12; // ax
  __int64 v13; // r9
  _UNKNOWN **v14; // rax
  int v16; // [rsp+20h] [rbp-58h]
  __int16 v17; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  PciReadConfigRaw(a1, a3, a4, a6, 4u, 2);
  v12 = *(_WORD *)v7 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *(_WORD *)v7 & 0xFBFC | 0x400;
  v17 = v12;
  PciWriteConfigRaw(a1, a3, a4, (unsigned __int8 *)&v17, 4u, 2u);
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      LOBYTE(v14) = WPP_RECORDER_SF_DDDdDd(a7, a5, (unsigned __int8)a4 >> 5, v13, v16);
  }
  return (char)v14;
}
