/*
 * XREFs of EtwpAllocatePmcData
 * Callers:
 *     EtwpUpdatePmcCounters
 *     EtwpUpdatePmcEvents
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryMaximumProcessorCountEx
 */

__int64 __fastcall EtwpAllocatePmcData(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  _QWORD *Pool2; // rbx
  PVOID v5; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 24, 'XwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *(unsigned int *)((char *)&NlsMbCodePageTag + 6), 'XwtE');
  *Pool2 = v5;
  if ( !v5 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225495LL;
  }
  *(_QWORD *)(a1 + 1016) = Pool2;
  return 0LL;
}
