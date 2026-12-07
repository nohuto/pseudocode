/*
 * XREFs of Feature_3995323704__private_IsEnabledDeviceUsage
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     Feature_3995323704__private_IsEnabledFallback
 */

__int64 Feature_3995323704__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3995323704__private_featureState & 0x10) != 0 )
  {
    return Feature_3995323704__private_featureState & 1;
  }
  else
  {
    return Feature_3995323704__private_IsEnabledFallback((unsigned int)Feature_3995323704__private_featureState, 3);
  }
}
