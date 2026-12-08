/*
 * XREFs of SePrivilegeObjectAuditAlarm
 * Callers:
 *     ObpCreateHandle
 *     PspCreateObjectHandle
 *     SeCheckPrivilegedObject
 * Callees:
 *     SepAdtPrivilegeObjectAuditAlarm
 */

char __fastcall SePrivilegeObjectAuditAlarm(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        unsigned int a3,
        unsigned int *a4,
        char a5,
        char a6)
{
  char result; // al

  if ( a6 )
  {
    return SepAdtPrivilegeObjectAuditAlarm(
             &SeSubsystemName,
             0LL,
             0LL,
             a1,
             (__int64)a2->ClientToken,
             (__int64)a2->PrimaryToken,
             (__int64)a2->ProcessAuditId,
             a3,
             a4,
             a5);
  }
  return result;
}
