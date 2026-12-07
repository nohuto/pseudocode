/*
 * XREFs of RtlpInternHashBucketsAllocate
 * Callers:
 *     RtlInternTableIntern
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RtlpInternHashBucketsAllocate(__int64 a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(__int64, __int64))(a2 + 16))(a2, a1);
}
