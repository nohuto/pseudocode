/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800BD750
 * Callers:
 *     ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x1800BDDF4 (-wil_UninitializeFeatureStagingUsageReporting@@YAXXZ.c)
 *     UnsubscribeFeatureUsageFlush @ 0x1800C2EB0 (UnsubscribeFeatureUsageFlush.c)
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800BD4D8 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@PEAUFEATURE_STATE_CHANGE_SU.c)
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  _RTL_CRITICAL_SECTION *v3; // rcx

  if ( ((unsigned int)this & 0x80000000) != 0 )
  {
    if ( !wil::details::g_featureStateManager )
      return;
    v2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = (_RTL_CRITICAL_SECTION *)&unk_18033AAE8;
  }
  else
  {
    if ( !wil::details::g_featureStateManager )
      return;
    v2 = this;
    v3 = (_RTL_CRITICAL_SECTION *)&unk_18033AAA0;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, (struct wil::rtlsrwlock *)&xmmword_18033AA70, v2);
}
