/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 */

__int64 __fastcall StoreFrontHelper::PerformDelayedInitialization(StoreFrontHelper *this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages((StoreFrontHelper *)((char *)this - 24));
}
