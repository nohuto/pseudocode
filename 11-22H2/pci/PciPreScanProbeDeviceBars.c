/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C00529C8
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00525F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000A580 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciReadConfigRaw @ 0x1C000AA50 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C000B3C8 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0052AE4 (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  char v9; // di
  char IsDeviceCritical; // al
  unsigned int v12; // ecx
  unsigned __int8 v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v13 = 0;
  v14 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v13, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v14, 0xAu, 1);
  if ( v13 == 6 && !v14 )
    return 3221225488LL;
  if ( !LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    goto LABEL_10;
  v6 = (unsigned __int64)WPP_MAIN_CB.DeviceQueue.1;
  if ( !*(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 || !*(_BYTE *)(a1 + 113) )
    goto LABEL_10;
  v7 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( !*(_BYTE *)(a2 + 40) )
  {
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v7 )
    {
      while ( *(_DWORD *)(v6 + 4) != *(_DWORD *)(a2 + 32) || *(_DWORD *)(v6 + 8) != *(_DWORD *)(a2 + 36) )
      {
        v6 += 12LL;
        if ( v6 >= v7 )
          goto LABEL_10;
      }
      v9 = 1;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v7 )
  {
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  v8 = *(unsigned __int16 *)(a1 + 60);
  while ( 1 )
  {
    v12 = *(_DWORD *)(v6 + 4);
    if ( (unsigned __int16)(v12 >> 8) == (_DWORD)v8
      && (unsigned __int8)v12 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
      && (unsigned __int8)v12 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
    {
      break;
    }
    v6 += 12LL;
    if ( v6 >= v7 )
      goto LABEL_10;
  }
  v9 = 1;
LABEL_11:
  if ( *(_BYTE *)(a2 + 40) == 1 )
  {
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
    goto LABEL_13;
  }
LABEL_12:
  IsDeviceCritical = PciPreScanIsDeviceCritical(
                       *(_QWORD *)(a2 + 24),
                       *(unsigned int *)(a2 + 32),
                       *(unsigned int *)(a2 + 36));
LABEL_13:
  *(_BYTE *)(a2 + 41) = v9;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v9 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2, v6, v7, v8);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
