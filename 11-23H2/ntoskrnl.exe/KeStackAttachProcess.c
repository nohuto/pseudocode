/*
 * XREFs of KeStackAttachProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     KiStackAttachProcess
 */

void __stdcall KeStackAttachProcess(PRKPROCESS PROCESS, PRKAPC_STATE ApcState)
{
  KiStackAttachProcess(PROCESS, 0, (__int64)ApcState);
}
