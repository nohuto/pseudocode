/*
 * XREFs of PsQueryProcessAttributes
 * Callers:
 *     ExpGetProcessInformation
 *     NtQueryInformationProcess
 *     PfpPrivSourceEnum
 *     PopPowerRequestCreateCommon
 *     PspAllocateProcess
 *     PspAssignProcessToJob
 * Callees:
 *     ObFastDereferenceObject
 *     PsQueryProcessAttributesByToken
 *     PsReferencePrimaryTokenWithTag
 */

signed __int64 __fastcall PsQueryProcessAttributes(__int64 a1, bool *a2, bool *a3)
{
  ULONG_PTR v6; // rbx

  v6 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  PsQueryProcessAttributesByToken(v6, a2, a3);
  return ObFastDereferenceObject((signed __int64 *)(a1 + 1208), v6, 0x746C6644u);
}
