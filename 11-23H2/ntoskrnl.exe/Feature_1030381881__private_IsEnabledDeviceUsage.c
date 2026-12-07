/*
 * XREFs of Feature_1030381881__private_IsEnabledDeviceUsage
 * Callers:
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     SeCaptureAtomTableCallout
 * Callees:
 *     Feature_1030381881__private_IsEnabledFallback
 */

__int64 Feature_1030381881__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1030381881__private_featureState & 0x10) != 0 )
  {
    return Feature_1030381881__private_featureState & 1;
  }
  else
  {
    return Feature_1030381881__private_IsEnabledFallback((unsigned int)Feature_1030381881__private_featureState, 3u);
  }
}
