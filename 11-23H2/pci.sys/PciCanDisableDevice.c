/*
 * XREFs of PciCanDisableDevice
 * Callers:
 *     PciAttemptDisconnectDevice
 *     PciConfigureBusNumbers
 *     PciDevice_QueryStop
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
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
  {
    v2 = 1;
  }
  if ( (*(_BYTE *)(a1 + 1408) & 4) != 0 || v2 )
  {
    return 3LL;
  }
  if ( (v1 & 0x40000000) != 0 )
  {
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 48) == 1 )
  {
    return *(_DWORD *)(a1 + 1428) & 1;
  }
  return 0LL;
}
