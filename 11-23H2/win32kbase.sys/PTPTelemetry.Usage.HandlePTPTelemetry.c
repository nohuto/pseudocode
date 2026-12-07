/*
 * XREFs of ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 * Callers:
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?TraceLoggingPTPGestureUsageEvent@@YAXPEBUtagTPTELEMSTATE@@@Z
 *     ?TraceLoggingPTPUsageDetailsEvent@@YAXPEBUtagTPTELEMSTATE@@_J@Z
 *     memset
 */

void __fastcall PTPTelemetry::Usage::HandlePTPTelemetry(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  v1 = SGDGetUserSessionState(a1);
  v2 = v1 + 11824;
  if ( *(_DWORD *)(v1 + 11916) )
  {
    TraceLoggingPTPGestureUsageEvent((const struct tagTPTELEMSTATE *)(v1 + 11824));
    if ( *(__int64 *)(v2 + 96) > 0 || *(__int64 *)(v2 + 120) > 0 || *(_DWORD *)(v2 + 16) || *(_DWORD *)(v2 + 24) )
    {
      TraceLoggingPTPUsageDetailsEvent((const struct tagTPTELEMSTATE *)v2);
    }
    memset((void *)v2, 0, 0x90uLL);
  }
}
