/*
 * XREFs of UninitializeWin32kFullTelemetryAsserts
 * Callers:
 *     <none>
 * Callees:
 *     UninitializeTelemetryAssertsKM
 */

NTSTATUS UninitializeWin32kFullTelemetryAsserts()
{
  return UninitializeTelemetryAssertsKM();
}
