/*
 * XREFs of _local_unwind
 * Callers:
 *     EvtIntReportEventWorker
 *     LdrAddDllDirectory
 * Callees:
 *     RtlUnwind
 */

void __fastcall local_unwind(void *a1, void *a2)
{
  RtlUnwind(a1, a2, 0LL, 0LL);
}
