/*
 * XREFs of SepAdtAuditObjectAccessWithContext
 * Callers:
 *     NtOpenObjectAuditAlarm
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 * Callees:
 *     RtlPrefixUnicodeString
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtClassifyObjectIntoSubCategory
 */

char __fastcall SepAdtAuditObjectAccessWithContext(
        __int64 a1,
        const UNICODE_STRING *a2,
        char a3,
        char a4,
        struct _SECURITY_SUBJECT_CONTEXT *a5,
        char a6,
        unsigned __int16 *a7)
{
  int v11; // edx
  char result; // al
  unsigned __int16 v13; // ax

  *a7 = 119;
  v11 = (a3 != 0 ? 3 : 0) | 0x30;
  if ( !a4 )
  {
    v11 = a3 != 0 ? 3 : 0;
  }
  result = SepAdtAuditThisEventByCategoryWithContext(2u, v11, a5);
  if ( result )
  {
    if ( a1 || a6 )
    {
      v13 = SepAdtClassifyObjectIntoSubCategory(a1, a2, a3, a4);
    }
    else if ( a2 && RtlPrefixUnicodeString(&SepSamTypeNamePrefix, a2, 0) )
    {
      v13 = 120;
    }
    else
    {
      v13 = 121;
    }
    *a7 = v13;
    return SepAdtAuditThisEventWithContext(v13, a3, a4, a5);
  }
  return result;
}
