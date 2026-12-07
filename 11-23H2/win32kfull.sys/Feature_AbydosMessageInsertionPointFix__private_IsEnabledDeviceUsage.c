/*
 * XREFs of Feature_AbydosMessageInsertionPointFix__private_IsEnabledDeviceUsage
 * Callers:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 * Callees:
 *     Feature_AbydosMessageInsertionPointFix__private_IsEnabledFallback
 */

__int64 Feature_AbydosMessageInsertionPointFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_AbydosMessageInsertionPointFix__private_featureState & 0x10) != 0 )
  {
    return Feature_AbydosMessageInsertionPointFix__private_featureState & 1;
  }
  else
  {
    return Feature_AbydosMessageInsertionPointFix__private_IsEnabledFallback(
             (unsigned int)Feature_AbydosMessageInsertionPointFix__private_featureState,
             3);
  }
}
