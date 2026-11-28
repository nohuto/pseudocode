/*
 * XREFs of PciPreScanIsDeviceCritical @ 0x1C0052AE4
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 *     PciPreScanProbeDeviceBars @ 0x1C00529C8 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000AA50 (PciReadConfigRaw.c)
 */

char __fastcall PciPreScanIsDeviceCritical(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v8[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v9; // [rsp+68h] [rbp+20h] BYREF

  v8[0] = 0;
  v9 = 0;
  PciReadConfigRaw(a1, a2, a3, v8, 0xBu, 1);
  PciReadConfigRaw(a1, a2, a3, &v9, 0xAu, 1);
  if ( v8[0] == 8 )
    return v9 == 0;
  if ( v8[0] == 6 )
    return v9 == 1;
  if ( !v8[0] && v9 == 1 )
    return 1;
  if ( v8[0] != 3 )
    return 0;
  return v9 == 0;
}
