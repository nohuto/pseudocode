/*
 * XREFs of Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage @ 0x1C000DF5C
 * Callers:
 *     PciNpemControlRestore @ 0x1C002B748 (PciNpemControlRestore.c)
 * Callees:
 *     Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledFallback @ 0x1C000DF94 (Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_featureState & 0x10) != 0 )
    return Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_featureState & 1;
  else
    return Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_featureState,
             3LL);
}
