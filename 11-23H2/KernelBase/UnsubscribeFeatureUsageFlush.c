/*
 * XREFs of UnsubscribeFeatureUsageFlush @ 0x180085720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall UnsubscribeFeatureUsageFlush(unsigned __int64 this, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(this, a2);
}
