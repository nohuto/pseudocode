/*
 * XREFs of PciPreScanIsDeviceOnDebugPath @ 0x1C0051FF8
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C0051AC0 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     <none>
 */

char __fastcall PciPreScanIsDeviceOnDebugPath(__int64 a1, int a2, int a3, char a4)
{
  $18E3EACC1E717291AA7C720ECCD5C45C v5; // r10
  unsigned __int64 v6; // rdx
  int v7; // r8d
  unsigned int v8; // ecx

  if ( !LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    return 0;
  v5 = WPP_MAIN_CB.DeviceQueue.1;
  if ( !*(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 || !*(_BYTE *)(a1 + 113) )
    return 0;
  if ( !a4 )
  {
    while ( *(_QWORD *)&v5 < *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32
                           + 12 * (unsigned __int64)LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v5 + 4LL) == a2 && *(_DWORD *)(*(_QWORD *)&v5 + 8LL) == a3 )
        return 1;
      *(_QWORD *)&v5 += 12LL;
    }
    return 0;
  }
  v6 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v6 )
    return 0;
  v7 = *(unsigned __int16 *)(a1 + 60);
  while ( 1 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)&v5 + 4LL);
    if ( (unsigned __int16)(v8 >> 8) == v7
      && (unsigned __int8)v8 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
      && (unsigned __int8)v8 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
    {
      break;
    }
    *(_QWORD *)&v5 += 12LL;
    if ( *(_QWORD *)&v5 >= v6 )
      return 0;
  }
  return 1;
}
