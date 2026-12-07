/*
 * XREFs of MiSectionClose
 * Callers:
 *     <none>
 * Callees:
 *     MiRemoveSharedCommitNode
 *     MiSectionControlArea
 */

void __fastcall MiSectionClose(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r9

  v2 = MiSectionControlArea(a2);
  MiRemoveSharedCommitNode(v2, v3, 0);
}
