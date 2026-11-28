/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C000CF28
 * Callers:
 *     PciWriteDeviceSpace @ 0x1C0001104 (PciWriteDeviceSpace.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0001194 (PciExternalWriteDeviceConfig.c)
 *     PciBusInterface_GetBusData @ 0x1C0001540 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C001ACF8 (PciReadDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D8B8 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002EA58 (PciVerifierEnsureTreeConsistancy.c)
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
