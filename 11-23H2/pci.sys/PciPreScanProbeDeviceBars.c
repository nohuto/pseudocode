/*
 * XREFs of PciPreScanProbeDeviceBars
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 * Callees:
 *     PciPreScanIsDeviceCritical
 *     PciPreScanProbeDeviceBarsCritical
 *     PciPreScanProbeDeviceBarsWorker
 *     PciReadConfigRaw
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  char *v6; // rdx
  char *v7; // r8
  char v8; // di
  char IsDeviceCritical; // al
  unsigned int v11; // ecx
  unsigned __int8 v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v12, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
  {
    return 3221225488LL;
  }
  if ( !PciDebugPortsCount )
  {
    goto LABEL_10;
  }
  v6 = (char *)PciDebugPorts;
  if ( !PciDebugPorts || !*(_BYTE *)(a1 + 113) )
  {
    goto LABEL_10;
  }
  v7 = (char *)PciDebugPorts + 12 * PciDebugPortsCount;
  if ( !*(_BYTE *)(a2 + 40) )
  {
    if ( PciDebugPorts < v7 )
    {
      while ( *((_DWORD *)v6 + 1) != *(_DWORD *)(a2 + 32) || *((_DWORD *)v6 + 2) != *(_DWORD *)(a2 + 36) )
      {
        v6 += 12;
        if ( v6 >= v7 )
        {
          goto LABEL_10;
        }
      }
      v8 = 1;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  if ( PciDebugPorts >= v7 )
  {
LABEL_10:
    v8 = 0;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v11 = *((_DWORD *)v6 + 1);
    if ( (unsigned __int16)(v11 >> 8) == *(unsigned __int16 *)(a1 + 60)
      && (unsigned __int8)v11 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
      && (unsigned __int8)v11 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
    {
      break;
    }
    v6 += 12;
    if ( v6 >= v7 )
    {
      goto LABEL_10;
    }
  }
  v8 = 1;
LABEL_11:
  if ( *(_BYTE *)(a2 + 40) == 1 )
  {
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
    goto LABEL_13;
  }
LABEL_12:
  IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36));
LABEL_13:
  *(_BYTE *)(a2 + 41) = v8;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v8 || IsDeviceCritical )
  {
    return PciPreScanProbeDeviceBarsCritical(a2);
  }
  else
  {
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
  }
}
