/*
 * XREFs of Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB18
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewBridgedBus @ 0x1C0069408 (PciProcessNewBridgedBus.c)
 *     Usb4AddPoFxRelation @ 0x1C006A6F0 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A8F4 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback @ 0x1C000DB50 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_TunneledUSB4_Hack__private_featureState & 0x10) != 0 )
    return Feature_Servicing_TunneledUSB4_Hack__private_featureState & 1;
  else
    return Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_featureState,
             3LL);
}
