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

char __fastcall SeCheckAuditPrivilege(__int64 *a1, char a2)
{
  __int64 v4; // rcx
  char v5; // al
  char v6; // di
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h]

  v8[0] = 1;
  v4 = a1[2];
  v8[1] = 1;
  v9 = SeAuditPrivilege;
  v10 = 0;
  v5 = SepPrivilegeCheck(v4, (__int64)&v9, 1u, 1, a2);
  v6 = v5;
  if ( a2 )
  {
    SePrivilegedServiceAuditAlarm(0LL, a1, v8, v5);
  }
  return v6;
}
