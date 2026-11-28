/*
 * XREFs of IdpQosDeleteFlow @ 0x1C02691DC
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C0269154 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C02692C4 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02695C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00C3BD4 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C016EEC8 (WfpHashtableRemove.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C019EB94 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C0269254 (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0269330 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( (unsigned int)IdpQosIsPerIPFlow(a1 + 224, v2, v3) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
