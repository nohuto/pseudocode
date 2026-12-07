/*
 * XREFs of ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ??$IsSubclassOf@VAppItemList@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<AppItemList>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<AppItemList>(a1) )
  {
    return a1;
  }
  return v1;
}
