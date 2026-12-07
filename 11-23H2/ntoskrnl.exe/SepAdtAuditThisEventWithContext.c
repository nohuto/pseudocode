/*
 * XREFs of SepAdtAuditThisEventWithContext
 * Callers:
 *     SeAuditingAnyFileEventsWithContextEx
 *     SeAuditingFileEventsWithContextEx
 *     SeAuditingFileOrGlobalEvents
 *     SeAuditingHardLinkEventsWithContext
 *     SeObjectReferenceAuditAlarm
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepCommonAccessCheckEx
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditFailed
 *     SepAuditingEnabledForSubcategory
 *     SeReleaseSubjectContext
 */

char __fastcall SepAdtAuditThisEventWithContext(
        unsigned int a1,
        char a2,
        char a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4)
{
  char result; // al
  __int64 v9; // rbx
  char v10; // di
  BOOL v11; // eax
  int v12; // edx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r15
  __int64 ClientToken; // r9
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-38h] BYREF
  char v16; // [rsp+70h] [rbp+8h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a1 <= 8 )
  {
    v11 = a2 != 0;
    v12 = v11 | 0x10;
    if ( !a3 )
    {
      v12 = v11;
    }
    return SepAdtAuditThisEventByCategoryWithContext(a1, v12, a4);
  }
  else
  {
    result = SepAuditingEnabledForSubcategory(a1, a2, a3, (__int64)a4);
    v9 = a1 - 100;
    v16 = result;
    v10 = result;
    if ( SepTokenPolicyCounter[v9] )
    {
      if ( a4 )
      {
        p_SubjectContext = a4;
      }
      else
      {
        p_SubjectContext = &SubjectContext;
        SeCaptureSubjectContext(&SubjectContext);
      }
      ClientToken = (__int64)p_SubjectContext->ClientToken;
      if ( p_SubjectContext->ClientToken || (ClientToken = (__int64)p_SubjectContext->PrimaryToken) != 0 )
      {
        SepAdtIncorporatePerUserPolicy(v9, a2, a3, ClientToken, &v16);
        v10 = v16;
      }
      else
      {
        SepAuditFailed(-1073741700);
      }
      if ( !a4 )
      {
        SeReleaseSubjectContext(p_SubjectContext);
      }
      return v10;
    }
  }
  return result;
}
