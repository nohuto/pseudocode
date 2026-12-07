/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnRemoval
 * Callers:
 *     KiRemoveThreadFromReadyQueue
 * Callees:
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

__int64 __fastcall KiUpdateLocalReadyQueueStatisticsOnRemoval(__int64 a1, __int64 a2)
{
  --*(_DWORD *)(a1 + 33140);
  *(_QWORD *)(a1 + 33144) -= *(unsigned int *)(a2 + 2288);
  return KiUpdateSoftParkElectionStatisticsOnRemoval(*(_QWORD *)(a1 + 34888), a2, 0);
}
