/*
 * XREFs of Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting
 * Callers:
 *     PciBus_PoFxActive
 *     PciBus_Remove
 *     PciBus_S0D0
 *     PciDevice_SurpriseRemoval
 *     RootPmeEventDispatcher
 * Callees:
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback
 */

__int64 Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_Pci_WaitWakeReference__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_Pci_WaitWakeReference__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_featureState,
             0);
  }
}
