/*
 * XREFs of SePrivilegedServiceAuditAlarm
 * Callers:
 *     ObpAdjustCreatorAccessState
 *     ObpCreateHandle
 *     PspSetQuotaLimits
 *     RtlpNewSecurityObject
 *     SeCheckAuditPrivilege
 *     SeSinglePrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 * Callees:
 *     RtlEqualSid
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepFilterPrivilegeAudits
 */

void __fastcall SePrivilegedServiceAuditAlarm(unsigned __int16 *a1, __int64 *a2, unsigned int *a3, char a4)
{
  __int64 v4; // rdi
  __int64 v9; // rax
  void *v10; // rsi
  PSE_EXPORTS v11; // rbp

  v4 = *a2;
  v9 = *a2;
  if ( !*a2 )
  {
    v9 = a2[2];
  }
  v10 = **(void ***)(v9 + 152);
  if ( !RtlEqualSid(SeLocalSystemSid, v10) )
  {
    if ( (v11 = SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v10))
      && !RtlEqualSid(v11->SeLocalServiceSid, v10)
      || SepFilterPrivilegeAudits(1, a3) )
    {
      SepAdtPrivilegedServiceAuditAlarm((struct _SECURITY_SUBJECT_CONTEXT *)a2, &SeSubsystemName, a1, v4, a2[2], a3, a4);
    }
  }
}
