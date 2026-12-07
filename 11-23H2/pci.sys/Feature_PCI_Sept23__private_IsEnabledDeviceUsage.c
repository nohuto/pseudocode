/*
 * XREFs of Feature_PCI_Sept23__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpressBridgeProcessMaxPayloadSize
 *     ExpressBridgeStallForLinkRetrain
 *     ExpressBridgeTriggerLinkRetrain
 *     PciBridgeInterface_Constructor
 *     PciBus_QueryStop
 *     PciBus_WaitTimeForBusSettle
 *     PciEarlyRestoreExecuteRestore
 *     PciFpbpComputeAverageBusNumberForChildrenBridge
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciIsTestSigningEnabled
 *     PciProcessNewBridgedBus
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledFallback
 */

__int64 Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
{
  if ( (Feature_PCI_Sept23__private_featureState & 0x10) != 0 )
  {
    return Feature_PCI_Sept23__private_featureState & 1;
  }
  else
  {
    return Feature_PCI_Sept23__private_IsEnabledFallback((unsigned int)Feature_PCI_Sept23__private_featureState, 3);
  }
}
