/*
 * XREFs of ?OnSettingsAvailable@PTPTelemetry@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::OnSettingsAvailable(__int64 a1)
{
  *(_BYTE *)(SGDGetUserSessionState(a1) + 11809) = 1;
}
