/*
 * XREFs of ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180289528
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802857F4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1802871B8 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

__int64 __fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(__int64 *a1, unsigned int *a2)
{
  unsigned int *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (unsigned int *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 2;
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
      v6 = *a1;
      v4 = (unsigned int *)a1[1];
    }
    result = *(unsigned int *)(v6 + 4 * v7);
  }
  else
  {
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
      v4 = (unsigned int *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 4LL;
  return result;
}
