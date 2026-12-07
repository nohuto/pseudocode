/*
 * XREFs of WfpAleComputeTupleHash
 * Callers:
 *     WfpAleFindTupleStateEntry
 *     WfpAleInsertTupleStateEntry
 * Callees:
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleComputeTupleHash(unsigned __int8 *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpUpdateHash(a1, 0x28u, &v2);
  return (v2 << gAleNumHashEntryBits) | 6;
}
