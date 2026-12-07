/*
 * XREFs of datapathVerifierReportProblemAsync
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 datapathVerifierReportProblemAsync()
{
  __int64 result; // rax
  __int64 v1; // [rsp+40h] [rbp-18h]

  LODWORD(v1) = 0;
  result = DbgkWerCaptureLiveKernelDump(
             (__int64)L"NDIS",
             350LL,
             qword_1C00F78C0,
             qword_1C00F78C8,
             qword_1C00F78D0,
             qword_1C00F78D8,
             0LL,
             0LL,
             v1);
  _InterlockedExchange(&dword_1C00F7870, 0);
  return result;
}
