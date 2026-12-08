/*
 * XREFs of PspGetJobSilo
 * Callers:
 *     NtQueryInformationJobObject
 *     PsGetJobSilo
 *     PsGetParentSilo
 *     PsGetProcessSilo
 *     PsIsProcessInSilo
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetJobSilo(PEJOB a1)
{
  while ( a1 && (a1->JobFlags & 0x40000000) == 0 )
  {
    a1 = a1->ParentJob;
  }
  return (__int64)a1;
}
