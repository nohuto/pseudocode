/*
 * XREFs of ?IncrementTotalTime@Usage@PTPTelemetry@@SAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PTPTelemetry::Usage::IncrementTotalTime(__int64 a1, unsigned __int64 a2)
{
  int v3; // edi
  _QWORD *result; // rax
  unsigned __int64 v5; // rcx

  v3 = a1;
  result = (_QWORD *)(SGDGetUserSessionState(a1) + 11824);
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      result[15] += a2;
    }
  }
  else
  {
    result[12] += a2;
    if ( a2 > result[13] )
    {
      result[13] = a2;
    }
    v5 = result[14];
    if ( !v5 || a2 < v5 )
    {
      result[14] = a2;
    }
  }
  return result;
}
