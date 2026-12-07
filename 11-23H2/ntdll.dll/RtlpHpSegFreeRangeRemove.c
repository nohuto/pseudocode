/*
 * XREFs of RtlpHpSegFreeRangeRemove
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 * Callees:
 *     RtlpHpTlLogMemStats
 *     RtlRbRemoveNode
 */

int __fastcall RtlpHpSegFreeRangeRemove(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // rax

  RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)a2);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = ~(unsigned __int16)*(_DWORD *)(a2 + 28);
  *(_DWORD *)a2 = -857879331;
  v7 = v6;
  v8 = *(__int16 *)(a1 + 22);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + a1 + 16), -v7);
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    LODWORD(v8) = RtlpHpTlLogMemStats(*(_QWORD *)(a1 + 56), (__int64 *)(a1 + *(__int16 *)(a1 + 22)), v4, v5);
  }
  return v8;
}
