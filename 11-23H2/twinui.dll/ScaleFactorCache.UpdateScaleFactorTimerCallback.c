/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(__int64 a1)
{
  ScaleFactorCache::UpdateScaleFactors(*(ScaleFactorCache **)a1);
  DeleteTimerQueueTimer(0LL, *(HANDLE *)(a1 + 8), 0LL);
  operator delete(*(_QWORD *)a1);
  operator delete(a1);
}
