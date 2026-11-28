/*
 * XREFs of Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting @ 0x1C000DBEC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciBus_PoFxActive @ 0x1C0017E90 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0018D00 (PciBus_S0D0.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback @ 0x1C000DBD0 (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback.c)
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
