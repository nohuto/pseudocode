/*
 * XREFs of Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage
 * Callers:
 *     ??1CResourceMarshalerArrayBase@DirectComposition@@QEAA@XZ
 *     ?ReleasePathDataResources@CKeyframeAnimationMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     Feature_DcompK_MarshalerReleaseFix__private_IsEnabledFallback
 */

__int64 Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_DcompK_MarshalerReleaseFix__private_featureState & 0x10) != 0 )
  {
    return Feature_DcompK_MarshalerReleaseFix__private_featureState & 1;
  }
  else
  {
    return Feature_DcompK_MarshalerReleaseFix__private_IsEnabledFallback(
             (unsigned int)Feature_DcompK_MarshalerReleaseFix__private_featureState,
             3);
  }
}
