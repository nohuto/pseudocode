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

void __fastcall SePrivilegedServiceAuditAlarm(
        unsigned __int16 *a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        unsigned int *a3,
        char a4)
{
  PACCESS_TOKEN ClientToken; // rdi
  _QWORD **PrimaryToken; // rax
  void *v10; // rsi
  PSE_EXPORTS v11; // rbp

  ClientToken = a2->ClientToken;
  PrimaryToken = (_QWORD **)a2->ClientToken;
  if ( !a2->ClientToken )
  {
    PrimaryToken = (_QWORD **)a2->PrimaryToken;
  }
  v10 = (void *)*PrimaryToken[19];
  if ( !RtlEqualSid(SeLocalSystemSid, v10) )
  {
    if ( (v11 = SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v10))
      && !RtlEqualSid(v11->SeLocalServiceSid, v10)
      || SepFilterPrivilegeAudits(1, a3) )
    {
      SepAdtPrivilegedServiceAuditAlarm(
        a2,
        &SeSubsystemName,
        a1,
        (__int64)ClientToken,
        (__int64)a2->PrimaryToken,
        a3,
        a4);
    }
  }
}
