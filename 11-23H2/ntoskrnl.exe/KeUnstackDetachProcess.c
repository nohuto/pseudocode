/*
 * XREFs of KeUnstackDetachProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     KiUnstackDetachProcess
 */

void __stdcall KeUnstackDetachProcess(PRKAPC_STATE ApcState)
{
  KiUnstackDetachProcess((__int64 *)ApcState, 0);
}
