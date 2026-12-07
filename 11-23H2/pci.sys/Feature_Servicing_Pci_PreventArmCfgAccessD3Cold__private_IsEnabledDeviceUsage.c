/*
 * XREFs of Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage
 * Callers:
 *     PciBusInterface_GetBusData
 *     PciReadDeviceConfig
 *     PciReadDeviceConfigEx
 *     PciReadSlotConfig
 *     PciReadSlotIdData
 *     PciWriteDeviceConfig
 *     PciWriteDeviceConfigEx
 *     PciWriteSlotConfig
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback
 */

__int64 Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState,
             3);
  }
}
