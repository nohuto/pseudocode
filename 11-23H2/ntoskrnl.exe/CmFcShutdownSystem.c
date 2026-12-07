/*
 * XREFs of CmFcShutdownSystem
 * Callers:
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcManagerPublishAllFeatureUsageData
 *     TlgAggregateFlush
 */

void __fastcall CmFcShutdownSystem(int a1)
{
  if ( a1 == 1 )
  {
    CmFcManagerDrainAllFeatureUsageNotifications();
    if ( !PopShutdownCleanly )
    {
      CmFcManagerPublishAllFeatureUsageData();
    }
    TlgAggregateFlush((__int64)&dword_140C04358);
  }
}
