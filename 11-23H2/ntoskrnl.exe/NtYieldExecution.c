/*
 * XREFs of NtYieldExecution
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldExecution
 */

NTSTATUS __noreturn NtYieldExecution(void)
{
  return KeYieldExecution(0);
}
