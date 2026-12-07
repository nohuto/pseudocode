/*
 * XREFs of ACPIGpeValidIndex
 * Callers:
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIGpeIndexToByteIndex
 *     ACPIGpeIndexToGpeRegister
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorConnect
 * Callees:
 *     ACPIValidateGPEEventIndex
 */

bool __fastcall ACPIGpeValidIndex(unsigned int a1)
{
  unsigned int v1; // ecx
  __int64 v2; // r9

  return ACPIValidateGPEEventIndex(a1, 0, *((unsigned __int16 *)AcpiInformation + 43))
      || ACPIValidateGPEEventIndex(v1, *(unsigned __int16 *)(v2 + 100), *(unsigned __int16 *)(v2 + 98));
}
