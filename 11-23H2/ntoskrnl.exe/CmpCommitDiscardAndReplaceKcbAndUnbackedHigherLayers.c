/*
 * XREFs of CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpLightWeightCommitDeleteKeyUoW
 * Callees:
 *     CmpCommitDiscardReplacePost
 *     CmpEnumerateAllHigherLayerKcbs
 */

__int64 __fastcall CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3)
{
  CmpEnumerateAllHigherLayerKcbs(
    BugCheckParameter2,
    (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanupDiscardReplacePre,
    (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpCommitDiscardReplacePost,
    a3,
    a2,
    1,
    0);
  return CmpCommitDiscardReplacePost(BugCheckParameter2, a3, a2);
}
