/*
 * XREFs of PciSubtractiveDecodeBridge
 * Callers:
 *     PciBridgeInterface_Constructor
 *     PciBuildCurrentResourceList
 *     PciBuildRequirementsList
 *     PciDecodesFromDeviceResources
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) != 1 )
  {
    return 0;
  }
  if ( *(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 777) )
  {
    return 1;
  }
  return (*(_DWORD *)(a1 + 1432) & 0x40000LL) != 0;
}
