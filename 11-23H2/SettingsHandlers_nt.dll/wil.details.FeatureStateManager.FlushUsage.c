/*
 * XREFs of ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 * Callers:
 *     ?OnTimer@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 */

void __fastcall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData(this) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 3) + 200LL),
      *((RTL_SRWLOCK **)this + 3));
    wil::details_abi::FeatureStateData::RecordUsage(*((RTL_SRWLOCK **)this + 3));
  }
}
