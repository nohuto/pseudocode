/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C016FF10
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00D3230 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015BECC (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C015C068 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0170110 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A238C (IPsecDestroyAleDiscardState.c)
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
