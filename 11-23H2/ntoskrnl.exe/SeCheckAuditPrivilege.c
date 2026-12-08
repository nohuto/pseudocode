/*
 * XREFs of SeCheckAuditPrivilege
 * Callers:
 *     NtCloseObjectAuditAlarm
 *     NtDeleteObjectAuditAlarm
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     SepPrivilegeCheck
 *     SePrivilegedServiceAuditAlarm
 */

char __fastcall SeCheckAuditPrivilege(struct _SECURITY_SUBJECT_CONTEXT *a1, char a2)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  char v5; // al
  char v6; // di
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h]

  v8[0] = 1;
  PrimaryToken = a1->PrimaryToken;
  v8[1] = 1;
  v9 = SeAuditPrivilege;
  v10 = 0;
  v5 = SepPrivilegeCheck((__int64)PrimaryToken, (__int64)&v9, 1u, 1, a2);
  v6 = v5;
  if ( a2 )
  {
    SePrivilegedServiceAuditAlarm(0LL, a1, v8, v5);
  }
  return v6;
}
