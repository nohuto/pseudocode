/*
 * XREFs of Feature_2833225016__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     Feature_2833225016__private_IsEnabledFallback
 */

__int64 Feature_2833225016__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2833225016__private_featureState & 0x10) != 0 )
  {
    return Feature_2833225016__private_featureState & 1;
  }
  else
  {
    return Feature_2833225016__private_IsEnabledFallback((unsigned int)Feature_2833225016__private_featureState, 3);
  }
}
