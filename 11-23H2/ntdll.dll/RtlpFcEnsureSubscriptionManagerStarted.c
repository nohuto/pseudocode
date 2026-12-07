/*
 * XREFs of RtlpFcEnsureSubscriptionManagerStarted
 * Callers:
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlpFcStartSubscriptionManager
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 */

__int64 RtlpFcEnsureSubscriptionManagerStarted()
{
  unsigned __int32 v0; // ebx
  NTSTATUS started; // eax
  ULONG v3; // edx

  v0 = RtlRunOnceBeginInitialize(&RunOnce, 0, 0LL);
  if ( v0 )
  {
    started = RtlpFcStartSubscriptionManager();
    v3 = 4;
    v0 = started;
    if ( started >= 0 )
    {
      v3 = 0;
    }
    RtlRunOnceComplete(&RunOnce, v3, 0LL);
  }
  return v0;
}
