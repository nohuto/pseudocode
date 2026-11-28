/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800D1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1801F0558 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  unsigned __int64 v3; // rbx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager )
      wil::details_abi::SubscriptionList::Unsubscribe(
        (wil::details_abi::SubscriptionList *)&stru_180757980,
        (struct wil::srwlock *)&stru_180757908,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL));
  }
  else if ( wil::details::g_featureStateManager && this )
  {
    EnterCriticalSection(&stru_180757938);
    AcquireSRWLockExclusive(&stru_180757908);
    v3 = this - 1;
    if ( v3 < (*((_QWORD *)&xmmword_180757960 + 1) - (_QWORD)xmmword_180757960) >> 4 )
      *(_OWORD *)(xmmword_180757960 + 16 * v3) = 0LL;
    ReleaseSRWLockExclusive(&stru_180757908);
    LeaveCriticalSection(&stru_180757938);
  }
}
