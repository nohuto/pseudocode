/*
 * XREFs of RtlpIsSubSegmentReuseable
 * Callers:
 *     RtlpFreeHeapInternal
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     RtlpIsSubSegmentReuseThresholdExceeded
 */

bool __fastcall RtlpIsSubSegmentReuseable(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( *(_WORD *)(a2 + 32) )
  {
    return !RtlpIsSubSegmentReuseThresholdExceeded(a1, a2);
  }
  return v2;
}
