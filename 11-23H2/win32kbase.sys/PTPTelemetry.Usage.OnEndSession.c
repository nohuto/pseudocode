/*
 * XREFs of ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 */

void __fastcall PTPTelemetry::Usage::OnEndSession(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  LARGE_INTEGER *v4; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx

  v2 = SGDGetUserSessionState(a1);
  v4 = (LARGE_INTEGER *)v2;
  if ( *(__int64 *)(v2 + 11976) > 0 )
  {
    if ( *(_QWORD *)(v2 + 11984) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v4[1498] = PerformanceCounter;
    }
    v4[1500] = PerformanceCounter;
  }
  v6 = 1000 * a1 / gliQpcFreq.QuadPart;
  v7 = SGDGetUserSessionState(v3);
  v8 = v6 - *(_QWORD *)(v7 + 11816);
  if ( v8 > 0xEA60 )
  {
    PTPTelemetry::Usage::HandlePTPTelemetry(v8);
    *(_QWORD *)(v7 + 11816) = v6;
  }
}
