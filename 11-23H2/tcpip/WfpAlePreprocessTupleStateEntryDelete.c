/*
 * XREFs of WfpAlePreprocessTupleStateEntryDelete @ 0x1C0170F70
 * Callers:
 *     <none>
 * Callees:
 *     WfpHashtableRemove @ 0x1C017D398 (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAlePreprocessTupleStateEntryDelete(__int64 a1)
{
  return WfpHashtableRemove(&gAleMasterHashTable, a1 - 24);
}
