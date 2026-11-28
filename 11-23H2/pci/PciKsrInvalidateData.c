/*
 * XREFs of PciKsrInvalidateData @ 0x1C002A3CC
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrIsSameDevice @ 0x1C002A4B0 (PciKsrIsSameDevice.c)
 */

void __fastcall PciKsrInvalidateData(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // r11
  int v3; // r9d
  __int64 v4; // r10

  v1 = 0;
  v2 = a1;
  if ( PciKsrDataCount )
  {
    while ( !(unsigned __int8)PciKsrIsSameDevice(v2, (char *)PciKsrData + 736 * v1) )
    {
      v1 = v3 + 1;
      if ( v1 >= PciKsrDataCount )
        return;
    }
    *(_WORD *)((char *)PciKsrData + v4 + 10) |= 1u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(v2 + 144) + 864LL),
        4u,
        9u,
        0xEu,
        (__int64)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids,
        *(_DWORD *)(v2 + 28),
        *(_DWORD *)(v2 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5,
        *(unsigned __int16 *)(v2 + 36),
        *(unsigned __int16 *)(v2 + 38));
    }
  }
}
