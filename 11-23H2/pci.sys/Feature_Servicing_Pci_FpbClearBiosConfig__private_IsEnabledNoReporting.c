/*
 * XREFs of Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledNoReporting
 * Callers:
 *     PciBus_S0D0
 * Callees:
 *     Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback
 */

__int64 Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState,
             0);
  }
}
