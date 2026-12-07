/*
 * XREFs of PspGetRedirectionTrustPolicy
 * Callers:
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeTokenGetRedirectionTrustPolicy
 */

__int64 __fastcall PspGetRedirectionTrustPolicy(__int64 a1)
{
  void *v2; // rbx
  BOOLEAN Enforced; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN AuditOnly; // [rsp+38h] [rbp+10h] BYREF

  Enforced = 0;
  AuditOnly = 0;
  v2 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x79517350u);
  SeTokenGetRedirectionTrustPolicy(v2, &Enforced, &AuditOnly);
  ObFastDereferenceObject((signed __int64 *)(a1 + 1208), (unsigned __int64)v2, 0x79517350u);
  if ( Enforced )
  {
    return 1LL;
  }
  else
  {
    return AuditOnly != 0 ? 2 : 0;
  }
}
