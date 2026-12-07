/*
 * XREFs of IPSecIsSchedulerEntryScheduled
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecUpdateSchedulerInfo
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsSchedulerEntryScheduled(__int64 a1)
{
  return *(_QWORD *)a1 && *(_DWORD *)(a1 + 16) != -1 && *(_DWORD *)(a1 + 12) != -1 && *(_DWORD *)(a1 + 8) != -1;
}
