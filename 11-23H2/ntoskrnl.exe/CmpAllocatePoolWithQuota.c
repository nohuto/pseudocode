/*
 * XREFs of CmpAllocatePoolWithQuota
 * Callers:
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocatePoolWithQuota(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2((POOL_FLAGS)(a1 | 1), a2, a3);
}
