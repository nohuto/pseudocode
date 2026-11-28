/*
 * XREFs of ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028F584
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028DCE4 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802845D4 (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuIte.c)
 */

__int64 __fastcall InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 8LL))(*(_QWORD *)(a1 + 304));
  if ( v4 < 0 )
  {
    v5 = 627LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (***(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a1 + 304))(*(_QWORD *)(a1 + 304), a2);
  if ( v4 < 0 )
  {
    v5 = 628LL;
    goto LABEL_3;
  }
  v7 = AppCustomizedMenuMap::StoreAppToolsIdCollection(a1 + 8, *(_QWORD *)(a1 + 288), a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x275,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
