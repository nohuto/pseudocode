/*
 * XREFs of DestroyWindowsTimers
 * Callers:
 *     ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 *     xxxFreeWindow
 * Callees:
 *     FreeTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 DestroyWindowsTimers()
{
  return gtmrListHead;
}
