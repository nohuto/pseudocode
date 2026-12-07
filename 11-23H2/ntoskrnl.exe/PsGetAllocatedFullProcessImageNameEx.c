/*
 * XREFs of PsGetAllocatedFullProcessImageNameEx
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 *     ExpGetProcessInformation
 *     ExProcessCounterSetCallback
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditFipsCryptoSelftests
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCheckForCriticalAceRemoval
 *     SeLocateProcessImageName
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
 *     SepQueryNameString
 * Callees:
 *     _guard_dispatch_icall
 *     PsGetAllocatedFullProcessImageName
 */

__int64 __fastcall PsGetAllocatedFullProcessImageNameEx(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 3221226021LL;
  if ( *(_QWORD *)(a1 + 2240) && (_QWORD)xmmword_140C381E0 )
  {
    return ((__int64 (*)(void))xmmword_140C381E0)();
  }
  if ( *(_QWORD *)(a1 + 1472) )
  {
    return PsGetAllocatedFullProcessImageName(a1, a2);
  }
  return result;
}
