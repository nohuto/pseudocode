/*
 * XREFs of EtwpCompressionDpc
 * Callers:
 *     EtwpPrepareDirtyBuffer
 * Callees:
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExQueueWorkItem
 *     Feature_150895928__private_IsEnabledDeviceUsage
 */

void __fastcall EtwpCompressionDpc(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbx
  int IsEnabledDeviceUsage; // eax
  _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v2 = *((_QWORD *)a2 + 137);
  IsEnabledDeviceUsage = Feature_150895928__private_IsEnabledDeviceUsage();
  v5 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v2 + 448) + 8LL * *a2);
  if ( IsEnabledDeviceUsage )
  {
    if ( !ExAcquireRundownProtectionCacheAwareEx(v5, 1u) )
    {
      _InterlockedExchange((volatile __int32 *)a2 + 284, 0);
      return;
    }
  }
  else
  {
    ExAcquireRundownProtectionCacheAwareEx(v5, 1u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 276), DelayedWorkQueue);
}
