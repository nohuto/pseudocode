/*
 * XREFs of wil_details_RecordFeatureUsageReporting @ 0x1800B68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180005334 (-ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180073600 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil_details_RecordFeatureUsageReporting(
        wil::details *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d

  v5 = (unsigned int)this;
  if ( !(_DWORD)a2 || (unsigned int)(a2 - 100) <= 0x31 )
    wil::details::WilApiImpl_RecordFeatureUsage(this, a2, a3);
  if ( *a5 && !_InterlockedExchange(&g_wil_details_featureUsageCached, 1) )
    wil::details::FeatureStateManager::ArmFeatureUsageSubscriberFlushNotification(&wil::details::g_featureStateManager);
  v6 = a5[1];
  if ( v6 )
    wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)v5, (unsigned int)a5[2], v6);
}
