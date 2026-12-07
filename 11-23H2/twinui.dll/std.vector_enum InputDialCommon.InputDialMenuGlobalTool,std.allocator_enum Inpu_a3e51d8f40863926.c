/*
 * XREFs of ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 __fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = (a1[2] - v2) >> 2;
  if ( !result )
  {
    v4 = (v2 - *a1) >> 2;
    if ( v4 == 0x3FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v5 = v4 + 1;
    v6 = (__int64)(a1[2] - *a1) >> 2;
    v7 = 0LL;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
    {
      v7 = v6 + (v6 >> 1);
    }
    if ( v7 >= v5 )
    {
      v5 = v7;
    }
    return (__int64)std::vector<int>::_Reallocate((__int64)a1, v5);
  }
  return result;
}
