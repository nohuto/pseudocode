/*
 * XREFs of PspSetNoChildProcessRestrictedPolicy
 * Callers:
 *     NtSetInformationProcess
 *     PspApplyMitigationOptions
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeTokenSetNoChildProcessRestricted
 */

signed __int64 __fastcall PspSetNoChildProcessRestrictedPolicy(__int64 a1, int a2)
{
  void *v4; // rbx

  v4 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x79517350u);
  SeTokenSetNoChildProcessRestricted(v4, a2 == 2, a2 == 3);
  return ObFastDereferenceObject((signed __int64 *)(a1 + 1208), (unsigned __int64)v4, 0x79517350u);
}
