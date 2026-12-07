/*
 * XREFs of ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z
 */

__int64 __fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(_QWORD *a1, unsigned int *a2)
{
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 result; // rax

  v4 = (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = ((__int64)a2 - *a1) >> 2;
    if ( a1[1] == v5 )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
    }
    result = *(unsigned int *)(*a1 + 4 * v6);
  }
  else
  {
    if ( a1[1] == v5 )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
    }
    result = *a2;
  }
  *(_DWORD *)a1[1] = result;
  a1[1] += 4LL;
  return result;
}
