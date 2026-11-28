/*
 * XREFs of ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x1802587FC
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18026F870 (-OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VAppItemList@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180257534 (--$IsSubclassOf@VAppItemList@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<AppItemList>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<AppItemList>(a1) )
    return a1;
  return v1;
}
