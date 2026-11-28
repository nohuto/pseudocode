/*
 * XREFs of Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC
 * Callers:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00033D8 (PciBus_WaitTimeForBusSettle.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C000D918 (ExpressBridgeStallForLinkRetrain.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016074 (PciEarlyRestoreExecuteRestore.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002198C (ExpressBridgeTriggerLinkRetrain.c)
 *     PciIsTestSigningEnabled @ 0x1C00492E4 (PciIsTestSigningEnabled.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068580 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewBridgedBus @ 0x1C0069458 (PciProcessNewBridgedBus.c)
 *     PciBus_QueryStop @ 0x1C006A4F0 (PciBus_QueryStop.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C006DECC (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0073C58 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C0073D08 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledFallback @ 0x1C000DA24 (Feature_PCI_Sept23__private_IsEnabledFallback.c)
 */

__int64 Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
{
  if ( (Feature_PCI_Sept23__private_featureState & 0x10) != 0 )
    return Feature_PCI_Sept23__private_featureState & 1;
  else
    return Feature_PCI_Sept23__private_IsEnabledFallback((unsigned int)Feature_PCI_Sept23__private_featureState, 3LL);
}
