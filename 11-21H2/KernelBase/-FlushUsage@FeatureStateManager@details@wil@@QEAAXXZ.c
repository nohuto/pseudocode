/*
 * XREFs of ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800BBDC8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_2dc8c16b065ff3f125398c2fa221b2b5_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800BB190 (-_lambda_invoker_cdecl_@_lambda_2dc8c16b065ff3f125398c2fa221b2b5_@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800BD6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180033170 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1800BBB48 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x1800BC2B8 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData(this, v2, v3) )
    wil::details_abi::SubscriptionList::OnSignaled(
      (PRTL_CRITICAL_SECTION)(*((_QWORD *)this + 3) + 200LL),
      *((struct wil::rtlsrwlock **)this + 3));
}
