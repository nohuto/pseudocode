/*
 * XREFs of Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC
 * Callers:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00033D8 (PciBus_WaitTimeForBusSettle.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C000D908 (ExpressBridgeStallForLinkRetrain.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0015F74 (PciEarlyRestoreExecuteRestore.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002187C (ExpressBridgeTriggerLinkRetrain.c)
 *     PciIsTestSigningEnabled @ 0x1C00492E4 (PciIsTestSigningEnabled.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewBridgedBus @ 0x1C0069408 (PciProcessNewBridgedBus.c)
 *     PciBus_QueryStop @ 0x1C006A4A0 (PciBus_QueryStop.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C006DE7C (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0073C08 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C0073CB8 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledFallback @ 0x1C000DA14 (Feature_PCI_Sept23__private_IsEnabledFallback.c)
 */

__int64 Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
{
  if ( (Feature_PCI_Sept23__private_featureState & 0x10) != 0 )
    return Feature_PCI_Sept23__private_featureState & 1;
  else
    return Feature_PCI_Sept23__private_IsEnabledFallback((unsigned int)Feature_PCI_Sept23__private_featureState, 3LL);
}
