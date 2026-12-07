/*
 * XREFs of Feature_USBEXSVPX__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     Feature_USBEXSVPX__private_IsEnabledFallback
 */

__int64 Feature_USBEXSVPX__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_USBEXSVPX__private_featureState & 0x10) != 0 )
  {
    return Feature_USBEXSVPX__private_featureState & 1;
  }
  else
  {
    return Feature_USBEXSVPX__private_IsEnabledFallback((unsigned int)Feature_USBEXSVPX__private_featureState, 3);
  }
}
