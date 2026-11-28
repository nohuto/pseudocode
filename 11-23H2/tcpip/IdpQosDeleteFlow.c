/*
 * XREFs of IdpQosDeleteFlow @ 0x1C02741D4
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C027414C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C02742BC (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02745C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00D0188 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C017D398 (WfpHashtableRemove.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01ADE90 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C027424C (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0274328 (IdpQosIsPerIPFlow.c)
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
