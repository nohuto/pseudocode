/*
 * XREFs of Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledNoReporting @ 0x1C000DBDC
 * Callers:
 *     PciBus_S0D0 @ 0x1C0018BF0 (PciBus_S0D0.c)
 * Callees:
 *     Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback @ 0x1C000DBC0 (Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState & 2) != 0 )
    return Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState & 1;
  else
    return Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_FpbClearBiosConfig__private_featureState,
             0);
}
