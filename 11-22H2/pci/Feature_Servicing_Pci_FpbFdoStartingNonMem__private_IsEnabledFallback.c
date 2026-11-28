/*
 * XREFs of Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback @ 0x1C000DD10
 * Callers:
 *     Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting @ 0x1C000DD2C (Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA84 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_Pci_FpbFdoStartingNonMem__private_descriptor);
}
