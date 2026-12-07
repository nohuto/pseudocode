/*
 * XREFs of RtlpInterlockedPushEntrySList
 * Callers:
 *     EtwpFreeRegistration
 *     RtlDeleteResource
 *     RtlFreeMemoryBlockLookaside
 *     RtlInterlockedPushEntrySList
 *     RtlpFreeDebugInfo
 *     RtlpFreeHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpHpFreeHeap
 *     RtlpHpVsContextFree
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpRegisterStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpInterlockedPushEntrySList(__int128 *a1, _QWORD *a2)
{
  __int128 v5; // rax
  __int64 v6; // r8
  __int128 v7; // rt0
  unsigned __int8 v8; // tt

  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    v6 = *((_QWORD *)&v5 + 1);
    LOBYTE(v6) = BYTE8(v5) & 0xF0;
    *a2 = v6;
    v7 = v5;
    v8 = _InterlockedCompareExchange128(
           (volatile signed __int64 *)a1,
           (signed __int64)a2,
           v5 + 65537,
           (signed __int64 *)&v7);
    v5 = v7;
  }
  while ( !v8 );
  return v6;
}
