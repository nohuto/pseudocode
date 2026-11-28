/*
 * XREFs of sub_1800B80CC @ 0x1800B80CC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_1800B6FB8 @ 0x1800B6FB8 (sub_1800B6FB8.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 * Callees:
 *     sub_1800B80F0 @ 0x1800B80F0 (sub_1800B80F0.c)
 */

bool __fastcall sub_1800B80CC(char a1)
{
  return !a1 && (unsigned __int8)sub_1800B80F0() == 0;
}
