/*
 * XREFs of KiCheckThreadAffinity
 * Callers:
 *     KiExecuteAllDpcs
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiCheckThreadAffinity(__int64 a1)
{
  return *(_QWORD *)(a1 + 568) == KiCpuSetSequence || (*(_DWORD *)(a1 + 116) & 8) != 0;
}
