/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x180289364
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180285060 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028D8F0 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18027E7D4 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18028723C (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 result; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2 - *a1) >> 3);
    if ( v4 == a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v8 = v6 + 168 * v7;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v4 = a1[1];
    }
    v8 = a2;
  }
  result = InputDialMenuItem::InputDialMenuItem(v4, v8);
  a1[1] += 168LL;
  return result;
}
