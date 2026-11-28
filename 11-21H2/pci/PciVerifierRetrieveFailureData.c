/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C000CED8
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C000C644 (PciWriteDeviceSpace.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000C6D4 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C001B794 (PciReadDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D238 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002A614 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &PciVerifierFailureTable; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}
