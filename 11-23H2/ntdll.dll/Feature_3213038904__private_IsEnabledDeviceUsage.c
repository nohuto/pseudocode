/*
 * XREFs of Feature_3213038904__private_IsEnabledDeviceUsage
 * Callers:
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 * Callees:
 *     Feature_3213038904__private_IsEnabledFallback
 */

__int64 Feature_3213038904__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_3213038904__private_featureState;
  if ( (Feature_3213038904__private_featureState & 0x10) != 0 )
  {
    return Feature_3213038904__private_featureState & 1;
  }
  else
  {
    return Feature_3213038904__private_IsEnabledFallback(v1, 3);
  }
}
