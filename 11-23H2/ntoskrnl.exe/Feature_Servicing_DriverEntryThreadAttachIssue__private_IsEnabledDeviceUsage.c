/*
 * XREFs of Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopLoadDriverImage
 *     IopLoadUnloadDriver
 *     IopUnloadDriver
 *     IovpUnloadDriver
 * Callees:
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledFallback
 */

__int64 Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_DriverEntryThreadAttachIssue__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_DriverEntryThreadAttachIssue__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_DriverEntryThreadAttachIssue__private_featureState,
             3u);
  }
}
