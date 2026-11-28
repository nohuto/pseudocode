/*
 * XREFs of Fl6lStop @ 0x1C01B8BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_1C0211450);
}
