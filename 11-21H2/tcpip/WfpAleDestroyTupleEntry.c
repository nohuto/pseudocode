/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C0161B48
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00C7DF0 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C014B828 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C014B9C4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0161D48 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01952B0 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 128));
    return WfpPoolFree(&v2);
  }
  return result;
}
