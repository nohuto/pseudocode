/*
 * XREFs of ExpFastResourceLegacyAcquireExclusive2
 * Callers:
 *     ExpFastResourceLegacyAcquireExclusive
 * Callees:
 *     ExAcquireFastResourceExclusive2
 */

char __fastcall ExpFastResourceLegacyAcquireExclusive2(ULONG_PTR a1, __int64 a2)
{
  return ExAcquireFastResourceExclusive2(a1, a2, a2);
}
