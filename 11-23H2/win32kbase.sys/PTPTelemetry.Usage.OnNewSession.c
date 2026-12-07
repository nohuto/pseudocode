/*
 * XREFs of ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::Usage::OnNewSession(LARGE_INTEGER a1)
{
  LARGE_INTEGER *v2; // rax
  LARGE_INTEGER *v3; // rdi
  LARGE_INTEGER PerformanceCounter; // rax

  v2 = (LARGE_INTEGER *)((__int64 (__fastcall *)(_QWORD))SGDGetUserSessionState)((LARGE_INTEGER)a1.QuadPart);
  v3 = v2;
  if ( v2[1496].QuadPart >= a1.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v3[1501].HighPart = 0;
    v3[1499] = PerformanceCounter;
  }
  else
  {
    v2[1496] = KeQueryPerformanceCounter(0LL);
  }
}
