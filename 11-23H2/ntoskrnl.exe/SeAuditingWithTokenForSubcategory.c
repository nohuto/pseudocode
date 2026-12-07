/*
 * XREFs of SeAuditingWithTokenForSubcategory
 * Callers:
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObInitProcess
 *     PipClearDevNodeProblem
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PipSetDevNodeProblem
 *     PspExitThread
 *     PspInsertProcess
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAssignPrimaryToken
 *     SeExchangePrimaryToken
 *     SepAdtTokenRightAdjusted
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 */

char __fastcall SeAuditingWithTokenForSubcategory(int a1, void *a2)
{
  __int64 v3; // rdi
  PACCESS_TOKEN PrimaryToken; // r9
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+60h] [rbp+8h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v3 = (unsigned int)(a1 - 100);
  v7 = SepAuditingForSubCategory(a1, 1);
  if ( SepTokenPolicyCounter[v3] )
  {
    if ( a2 )
    {
      PrimaryToken = a2;
    }
    else
    {
      SeCaptureSubjectContext(&SubjectContext);
      PrimaryToken = SubjectContext.PrimaryToken;
      if ( SubjectContext.ClientToken )
      {
        PrimaryToken = SubjectContext.ClientToken;
      }
    }
    SepAdtIncorporatePerUserPolicy(v3, 1, 0, (__int64)PrimaryToken, &v7);
    if ( !a2 )
    {
      SeReleaseSubjectContext(&SubjectContext);
    }
  }
  return v7;
}
