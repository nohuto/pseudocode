/*
 * XREFs of PciCanDisableDevice @ 0x1C00031A8
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciConfigureBusNumbers @ 0x1C0054E78 (PciConfigureBusNumbers.c)
 *     PciDevice_QueryStop @ 0x1C006BC40 (PciDevice_QueryStop.c)
 *     PciAttemptDisconnectDevice @ 0x1C006CF4C (PciAttemptDisconnectDevice.c)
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
  if ( (v1 & 0x40000000) != 0 )
    return 1LL;
  if ( *(_BYTE *)(a1 + 48) == 1 )
    return *(_DWORD *)(a1 + 1428) & 1;
  return 0LL;
}
