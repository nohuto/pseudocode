/*
 * XREFs of Feature_3903561019__private_IsEnabledDeviceUsage @ 0x1C000F780
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008BF0 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     Feature_3903561019__private_IsEnabledFallback @ 0x1C000F7B8 (Feature_3903561019__private_IsEnabledFallback.c)
 */

__int64 Feature_3903561019__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3903561019__private_featureState & 0x10) != 0 )
    return Feature_3903561019__private_featureState & 1;
  else
    return Feature_3903561019__private_IsEnabledFallback((unsigned int)Feature_3903561019__private_featureState, 3LL);
}
