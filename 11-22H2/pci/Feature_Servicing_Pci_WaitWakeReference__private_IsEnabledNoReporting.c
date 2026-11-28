/*
 * XREFs of Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting @ 0x1C000DB88
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C840 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciBus_PoFxActive @ 0x1C0017D80 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0018BF0 (PciBus_S0D0.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback @ 0x1C000DB6C (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_Pci_WaitWakeReference__private_featureState & 2) != 0 )
    return Feature_Servicing_Pci_WaitWakeReference__private_featureState & 1;
  else
    return Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_featureState,
             0);
}
