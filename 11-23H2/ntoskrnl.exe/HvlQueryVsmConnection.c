/*
 * XREFs of HvlQueryVsmConnection
 * Callers:
 *     KiSwInterruptPresent
 *     MmSnapTriageDumpInformation
 *     VslConfigureDynamicMemory
 *     VslConnectSwInterrupt
 *     VslGetNestedPageProtectionFlags
 *     VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma
 *     VslGetSecurePciDeviceBootConfiguration
 *     VslGetSecurePciEnabled
 *     VslGetSecureSpeculationControlInformation
 *     VslMakeProtectedPageWritable
 *     VslpEnterIumSecureMode
 *     VslpIumPhase0Initialize
 *     VslQuerySecureKernelProfileInformation
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRelaxQuotas
 * Callees:
 *     <none>
 */

char __fastcall HvlQueryVsmConnection(_QWORD *a1)
{
  char result; // al

  result = HvlpVsmVtlCallVa;
  if ( *(_QWORD *)&HvlpVsmVtlCallVa )
  {
    if ( a1 )
    {
      *a1 = *(_QWORD *)&HvlpVsmVtlCallVa;
    }
    return 1;
  }
  return result;
}
