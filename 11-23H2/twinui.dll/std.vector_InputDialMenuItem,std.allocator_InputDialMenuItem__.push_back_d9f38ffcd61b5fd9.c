/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z
 */

__int64 __fastcall std::vector<InputDialMenuItem>::push_back(__int64 *a1, unsigned __int64 a2)
{
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 result; // rax

  v4 = a2 < a1[1] && *a1 <= a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2 - *a1) >> 3);
    if ( a1[1] == v5 )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
    }
    v7 = *a1 + 168 * v6;
  }
  else
  {
    if ( a1[1] == v5 )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
    }
    v7 = a2;
  }
  result = InputDialMenuItem::InputDialMenuItem(a1[1], v7);
  a1[1] += 168LL;
  return result;
}
