/*
 * XREFs of IPSecIsSchedulerEntryScheduled @ 0x1C01AB6A8
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1C01AB7F8 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1C01AB9DC (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsSchedulerEntryScheduled(__int64 a1)
{
  return *(_QWORD *)a1 && *(_DWORD *)(a1 + 16) != -1 && *(_DWORD *)(a1 + 12) != -1 && *(_DWORD *)(a1 + 8) != -1;
}
