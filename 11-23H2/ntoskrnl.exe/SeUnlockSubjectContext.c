/*
 * XREFs of SeUnlockSubjectContext
 * Callers:
 *     CMFCheckAccess
 *     CmpCheckCreateAccess
 *     CmpCheckKeyBodyAccess
 *     EtwpCoverageUserIsAdmin
 *     IopCreateSecurityCheck
 *     IopParseDevice
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpVerifyCreatorAccessCheck
 *     PspIsContextAdmin
 *     RtlpNewSecurityObject
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepTrustLevelCheck
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __stdcall SeUnlockSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  ExReleaseResourceLite(*((PERESOURCE *)SubjectContext->PrimaryToken + 6));
  KeLeaveCriticalRegion();
  if ( SubjectContext->ClientToken )
  {
    ExReleaseResourceLite(*((PERESOURCE *)SubjectContext->ClientToken + 6));
    KeLeaveCriticalRegion();
  }
}
