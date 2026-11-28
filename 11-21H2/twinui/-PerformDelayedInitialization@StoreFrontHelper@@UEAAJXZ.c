/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x180036A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StoreFrontHelper::PerformDelayedInitialization(StoreFrontHelper *this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages((StoreFrontHelper *)((char *)this - 24));
}
