/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C0051AC0
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0050600 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007450 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C000DCB8 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0051F50 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanIsDeviceOnDebugPath @ 0x1C0051FF8 (PciPreScanIsDeviceOnDebugPath.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  __int64 v6; // r9
  unsigned int v7; // ebp
  __int64 v8; // rdx
  char IsDeviceOnDebugPath; // di
  __int64 v10; // r8
  __int64 v11; // r9
  char IsDeviceCritical; // al
  unsigned __int8 v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v14 = 0;
  v15 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v14, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v15, 0xAu, 1);
  if ( v14 == 6 && !v15 )
    return 3221225488LL;
  v7 = *(_DWORD *)(a2 + 32);
  LOBYTE(v6) = *(_BYTE *)(a2 + 40);
  IsDeviceOnDebugPath = PciPreScanIsDeviceOnDebugPath(a1, v7, *(unsigned int *)(a2 + 36), v6);
  if ( (_BYTE)v11 == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
    IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), v7, *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = IsDeviceOnDebugPath;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( IsDeviceOnDebugPath || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2, v8, v10, v11);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
