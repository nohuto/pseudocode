/*
 * XREFs of Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB28
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C0068580 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewBridgedBus @ 0x1C0069458 (PciProcessNewBridgedBus.c)
 *     Usb4AddPoFxRelation @ 0x1C006A740 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A944 (Usb4CleanUpPoFxRelation.c)
 * Callees:
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback @ 0x1C000DB60 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback.c)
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
