/*
 * XREFs of ExInitializeProcessor
 * Callers:
 *     ExpInitSystemPhase1
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     ExpHotAddProcessorToWorkers
 */

__int64 __fastcall ExInitializeProcessor(__int64 a1, char a2)
{
  PVOID Pool2; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'CIxE');
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 512, 1264, 1128888389, 32, (__int64)&ExSystemLookasideListHead);
    *(_QWORD *)(a1 + 2176) = Pool2;
  }
  if ( a2 )
  {
    ExpHotAddProcessorToWorkers(a1);
    *(_QWORD *)(a1 + 34480) = *(_QWORD *)(ExSaPageArrays + 8LL * *(unsigned int *)(a1 + 36));
  }
  return 0LL;
}
