/*
 * XREFs of PciCanDisableDevice @ 0x1C000D570
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciConfigureBusNumbers @ 0x1C0056BC8 (PciConfigureBusNumbers.c)
 *     PciDevice_QueryStop @ 0x1C006A760 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDisconnectDevice @ 0x1C006BB80 (PciAttemptDisconnectDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDevice(__int64 a1)
{
  __int64 v1; // r8
  bool v2; // dl

  v1 = *(_QWORD *)(a1 + 1432);
  v2 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v2 = 1;
  if ( (*(_BYTE *)(a1 + 1408) & 4) != 0 || v2 )
    return 3LL;
  return (v1 & 0x40000000) != 0 || *(_BYTE *)(a1 + 48) == 1 && (*(_DWORD *)(a1 + 1428) & 1) != 0;
}
