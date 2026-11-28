/*
 * XREFs of ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18032587C
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180323EFC (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803244F8 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180324F38 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x180325B8C (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 *     SHCreateNotConditionEx @ 0x180327A6C (SHCreateNotConditionEx.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateNotCondition(
        LPVOID *this,
        struct ICondition *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 v8; // r8

  *a4 = 0LL;
  result = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( (int)result >= 0 )
    return SHCreateNotConditionEx(a2, *this, v8, a4);
  return result;
}
