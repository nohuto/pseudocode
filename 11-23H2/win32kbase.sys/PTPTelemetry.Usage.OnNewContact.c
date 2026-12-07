/*
 * XREFs of ?OnNewContact@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::Usage::OnNewContact(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  v2 = SGDGetUserSessionState(a1);
  if ( *(_QWORD *)(v2 + 11976) < *(_QWORD *)(SGDGetUserSessionState(v3) + 3568) )
  {
    *(_QWORD *)(v2 + 11976) = a1;
  }
}
