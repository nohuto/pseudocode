/*
 * XREFs of PciIsDeviceContained
 * Callers:
 *     PciExternalReadDeviceConfig
 *     PciExternalWriteDeviceConfig
 *     PciScanBus
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceContained(__int64 a1)
{
  __int64 i; // rcx

  if ( !a1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 1414) & 1) == 0 )
  {
    for ( i = *(_QWORD *)(a1 + 144); i; i = *(_QWORD *)(i + 104) )
    {
      if ( _bittest64((const signed __int64 *)(i + 728), 0x26u) )
      {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}
