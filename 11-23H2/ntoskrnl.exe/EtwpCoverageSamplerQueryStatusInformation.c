/*
 * XREFs of EtwpCoverageSamplerQueryStatusInformation
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCoverageSamplerQueryStatusInformation(bool *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = qword_140C31D18 != 0;
  return result;
}
