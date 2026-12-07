/*
 * XREFs of PciKsrInvalidateData
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     PciKsrIsSameDevice
 *     WPP_RECORDER_SF_DDDDD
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
    while ( !PciKsrIsSameDevice(v2, (_DWORD *)PciKsrData + 184 * v1) )
    {
      v1 = v3 + 1;
      if ( v1 >= PciKsrDataCount )
      {
        return;
      }
    }
    *(_WORD *)((char *)PciKsrData + v4 + 10) |= 1u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)(v2 + 144) + 864LL),
        4u,
        9u,
        0xEu,
        (LPGUID)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids,
        *(_DWORD *)(v2 + 28),
        *(_DWORD *)(v2 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5,
        *(unsigned __int16 *)(v2 + 36),
        *(unsigned __int16 *)(v2 + 38));
    }
  }
}
