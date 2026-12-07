/*
 * XREFs of PspGetNoChildProcessRestrictedPolicy
 * Callers:
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeTokenGetNoChildProcessRestricted
 */

__int64 __fastcall PspGetNoChildProcessRestrictedPolicy(__int64 a1)
{
  void *v2; // rbx
  BOOLEAN Enforced; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN UnlessSecure; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN AuditOnly; // [rsp+40h] [rbp+18h] BYREF

  Enforced = 0;
  UnlessSecure = 0;
  AuditOnly = 0;
  v2 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x79517350u);
  SeTokenGetNoChildProcessRestricted(v2, &Enforced, &UnlessSecure, &AuditOnly);
  ObFastDereferenceObject((signed __int64 *)(a1 + 1208), (unsigned __int64)v2, 0x79517350u);
  if ( Enforced )
  {
    return (unsigned int)(UnlessSecure != 0) + 1;
  }
  else
  {
    return AuditOnly != 0 ? 3 : 0;
  }
}
