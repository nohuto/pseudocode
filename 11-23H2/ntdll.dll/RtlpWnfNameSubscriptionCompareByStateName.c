/*
 * XREFs of RtlpWnfNameSubscriptionCompareByStateName
 * Callers:
 *     RtlpCreateWnfNameSubscription
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     memcmp
 */

int __fastcall RtlpWnfNameSubscriptionCompareByStateName(const void *a1, __int64 a2)
{
  return memcmp(a1, (const void *)(a2 - 16), 8uLL);
}
