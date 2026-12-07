/*
 * XREFs of Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckFromStringVersion
 *     SdbpCheckPackageAttributes
 *     SdbpCheckUptoStringVersion
 * Callees:
 *     Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledFallback
 */

__int64 Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledFallback(v1, 3);
  }
}
