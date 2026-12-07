/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushNotification
 * Callers:
 *     CmFcManagerRecordFeatureUsage
 *     RtlArmFeatureUsageProviderFlushNotification
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     KeInsertQueueDpc
 *     ObGetCurrentIrql
 */

void __fastcall CmFcpManagerArmFeatureUsageProviderFlushNotification(__int64 a1, char a2, unsigned int a3)
{
  unsigned __int8 CurrentIrql; // al
  char v5; // al
  char v6; // bl

  if ( (a2 & 1) != 0 )
  {
    CurrentIrql = ObGetCurrentIrql();
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql < 0xFu )
      {
        a3 |= 4u;
      }
    }
    else
    {
      a3 |= 2u;
    }
  }
  if ( a3 )
  {
    _m_prefetchw(&dword_140C146C0);
    v5 = _InterlockedOr(&dword_140C146C0, a3);
    v6 = ~v5 & a3;
    if ( (v6 & 2) != 0 )
    {
      CmFcpManagerArmFeatureUsageProviderFlushTimer((__int64)CmFcSystemManager);
    }
    else if ( (v6 & 4) != 0 && (v5 & 2) == 0 )
    {
      KeInsertQueueDpc(&stru_140C14570, 0LL, 0LL);
    }
  }
}
