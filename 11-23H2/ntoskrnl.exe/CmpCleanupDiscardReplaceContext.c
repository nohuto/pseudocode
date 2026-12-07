/*
 * XREFs of CmpCleanupDiscardReplaceContext
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 * Callees:
 *     CmpCleanupDiscardReplacePost
 *     CmpEnumerateAllHigherLayerKcbs
 */

_UNKNOWN **__fastcall CmpCleanupDiscardReplaceContext(ULONG_PTR *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  _UNKNOWN **result; // rax

  v4 = *a1;
  if ( v4 )
  {
    v5 = a1 + 2;
    if ( (_QWORD *)*v5 != v5 )
    {
      result = CmpEnumerateAllHigherLayerKcbs(
                 v4,
                 (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanupDiscardReplacePre,
                 (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpCleanupDiscardReplacePost,
                 a2,
                 (__int64)a1,
                 1,
                 0);
      if ( (_QWORD *)*v5 != v5 )
      {
        return (_UNKNOWN **)CmpCleanupDiscardReplacePost(*a1, a2, (__int64)a1);
      }
    }
  }
  return result;
}
