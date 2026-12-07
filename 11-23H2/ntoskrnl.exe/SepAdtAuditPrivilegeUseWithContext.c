/*
 * XREFs of SepAdtAuditPrivilegeUseWithContext
 * Callers:
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 * Callees:
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCheckPrivilegeForSensitivity
 *     SepFilterPrivilegeAudits
 */

char __fastcall SepAdtAuditPrivilegeUseWithContext(
        unsigned int *a1,
        char a2,
        char a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        _WORD *a5)
{
  char v6; // bp
  char v10; // r15
  char v11; // al
  char v12; // bl
  char v14; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v15[39]; // [rsp+21h] [rbp-27h] BYREF

  v6 = 0;
  v14 = 0;
  v15[0] = 0;
  v10 = SepAdtAuditThisEventWithContext(0x83u, a2, a3, a4);
  v11 = SepAdtAuditThisEventWithContext(0x84u, a2, a3, a4);
  v12 = v11;
  if ( (v10 || v11) && SepFilterPrivilegeAudits(0, a1) )
  {
    if ( v10 && v12 && a1 && *a1 || (SepAdtCheckPrivilegeForSensitivity(a1, &v14, v15), v10) && v14 )
    {
      *a5 = 131;
      return 1;
    }
    if ( v12 && v15[0] )
    {
      *a5 = 132;
      return 1;
    }
  }
  return v6;
}
