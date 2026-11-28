/*
 * XREFs of PciIsDeviceContained @ 0x1C000C9A8
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C000C6D4 (PciExternalWriteDeviceConfig.c)
 *     PciExternalReadDeviceConfig @ 0x1C001B450 (PciExternalReadDeviceConfig.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceContained(__int64 a1)
{
  __int64 i; // rcx

  if ( a1 )
  {
    for ( i = *(_QWORD *)(a1 + 144); i; i = *(_QWORD *)(i + 104) )
    {
      if ( _bittest64((const signed __int64 *)(i + 728), 0x26u) )
        return 1;
    }
  }
  return 0;
}
