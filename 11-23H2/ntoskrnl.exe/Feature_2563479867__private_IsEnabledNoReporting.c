/*
 * XREFs of Feature_2563479867__private_IsEnabledNoReporting
 * Callers:
 *     MiComputeFaultNode
 *     MiDeprioritizeVad
 *     MiDereferenceVad
 *     MiFinishVadDeletion
 *     MiInsertVad
 *     MiMigratePfn
 *     MiRemoveVad
 *     MiResolveDemandZeroFault
 *     MiSharedVaToPartition
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 * Callees:
 *     Feature_2563479867__private_IsEnabledFallback
 */

__int64 Feature_2563479867__private_IsEnabledNoReporting()
{
  if ( (Feature_2563479867__private_featureState & 2) != 0 )
  {
    return Feature_2563479867__private_featureState & 1;
  }
  else
  {
    return Feature_2563479867__private_IsEnabledFallback((unsigned int)Feature_2563479867__private_featureState, 0);
  }
}
