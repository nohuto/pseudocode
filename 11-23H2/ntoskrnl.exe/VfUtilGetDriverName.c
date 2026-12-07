/*
 * XREFs of VfUtilGetDriverName
 * Callers:
 *     CarInitializeTelemetryData
 * Callees:
 *     VfTargetDriversGetVerifierData
 */

__int64 __fastcall VfUtilGetDriverName(unsigned __int64 a1)
{
  __int64 result; // rax

  result = VfTargetDriversGetVerifierData(a1);
  if ( result )
  {
    return *(_QWORD *)(*(_QWORD *)result + 32LL);
  }
  return result;
}
