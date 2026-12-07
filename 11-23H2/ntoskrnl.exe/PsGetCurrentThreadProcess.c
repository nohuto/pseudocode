/*
 * XREFs of PsGetCurrentThreadProcess
 * Callers:
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpDoAccessCheckOnKCB
 *     CmpDoParseKey
 *     CmpIsSystemEntity
 *     CmpPublishEventForPcaResolver
 *     CmpReportAuditVirtualizationEvent
 *     CmQueryKey
 *     PopDiagTracePolicyInitiatePowerActionApiCall
 *     PopDiagTracePowerSettingRegistration
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditFipsCryptoSelftests
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCheckForCriticalAceRemoval
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 * Callees:
 *     <none>
 */

_KPROCESS *PsGetCurrentThreadProcess()
{
  return KeGetCurrentThread()->Process;
}
