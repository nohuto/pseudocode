/*
 * XREFs of Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC
 * Callers:
 *     PciWriteDeviceConfigEx @ 0x1C00013C8 (PciWriteDeviceConfigEx.c)
 *     PciBusInterface_GetBusData @ 0x1C0001540 (PciBusInterface_GetBusData.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciReadDeviceConfigEx @ 0x1C001AB6C (PciReadDeviceConfigEx.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback @ 0x1C000DD04 (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState & 0x10) != 0 )
    return Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState & 1;
  else
    return Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_featureState,
             3LL);
}
