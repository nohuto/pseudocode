/*
 * XREFs of PciVerifierRetrieveFailureData
 * Callers:
 *     PciBusInterface_GetBusData
 *     PciExternalWriteDeviceConfig
 *     PciReadDeviceSpace
 *     PciSetHardwarePowerStateLogError
 *     PciVerifierEnsureTreeConsistancy
 *     PciWriteDeviceSpace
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
    {
      return 0LL;
    }
  }
  return result;
}
