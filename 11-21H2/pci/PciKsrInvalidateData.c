/*
 * XREFs of PciKsrInvalidateData @ 0x1C002753C
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 * Callees:
 *     PciKsrIsSameDevice @ 0x1C0027598 (PciKsrIsSameDevice.c)
 */

void __fastcall PciKsrInvalidateData(__int64 a1)
{
  unsigned int v1; // r9d
  int v2; // r9d
  __int64 v3; // r10
  int v4; // r11d

  v1 = 0;
  if ( PciKsrDataCount )
  {
    while ( !(unsigned __int8)PciKsrIsSameDevice(a1, PciKsrData + 736LL * v1) )
    {
      v1 = v4 + v2;
      if ( v1 >= PciKsrDataCount )
        return;
    }
    *(_WORD *)(736 * v3 + PciKsrData + 10) |= v4;
  }
}
