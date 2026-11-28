/*
 * XREFs of Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting @ 0x1C000DD2C
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C0072100 (PciFpbFdoDestroyNode.c)
 * Callees:
 *     Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback @ 0x1C000DD10 (Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_Pci_FpbFdoStartingNonMem__private_featureState & 2) != 0 )
    return Feature_Servicing_Pci_FpbFdoStartingNonMem__private_featureState & 1;
  else
    return Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_FpbFdoStartingNonMem__private_featureState,
             0);
}
