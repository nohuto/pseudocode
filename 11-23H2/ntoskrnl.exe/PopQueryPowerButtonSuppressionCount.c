/*
 * XREFs of PopQueryPowerButtonSuppressionCount
 * Callers:
 *     PopCalculateCsSummary
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall PopQueryPowerButtonSuppressionCount(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)PopPowerButtonSuppressionActionCount;
  *a1 = PopPowerButtonSuppressionActionCount;
  return result;
}
