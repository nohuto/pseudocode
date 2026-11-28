/*
 * XREFs of Fl6tStop @ 0x1C01C3950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C021AEC0);
  return NmrDeregisterProvider(qword_1C021B0C0);
}
