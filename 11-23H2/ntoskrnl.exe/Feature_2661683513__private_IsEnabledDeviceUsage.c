/*
 * XREFs of Feature_2661683513__private_IsEnabledDeviceUsage
 * Callers:
 *     NtWriteFile
 *     ObHandleRevocationBlockAddObject
 *     ObpCreateHandle
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpHandlesToObjectAreRevoked
 *     ObpReferenceObjectByHandleWithTag
 *     ObRevokeHandles
 *     ObWaitForMultipleObjects
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     Feature_2661683513__private_IsEnabledFallback
 */

__int64 Feature_2661683513__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2661683513__private_featureState & 0x10) != 0 )
  {
    return Feature_2661683513__private_featureState & 1;
  }
  else
  {
    return Feature_2661683513__private_IsEnabledFallback((unsigned int)Feature_2661683513__private_featureState, 3u);
  }
}
