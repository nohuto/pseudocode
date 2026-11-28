/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x1802A4C4C
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4D44 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180073C20 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x180299380 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  int AppToolsIdCollection; // eax
  unsigned int v6; // ebx
  __int64 v7; // r10
  __int64 i; // r8
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  v10 = 0LL;
  v11 = 0LL;
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(a1 + 8, *(_QWORD *)(a1 + 296), (__int64)&v10);
  v6 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    v7 = v10;
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) == (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 2 )
    {
      *a3 = 0;
      for ( i = 0LL; (unsigned int)i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3); i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(168LL * (unsigned int)i + *a2) != *(_DWORD *)(v7 + 4 * i) )
        {
          *a3 = 1;
          break;
        }
      }
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AppToolsIdCollection);
  }
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((__int64)&v10);
  return v6;
}
