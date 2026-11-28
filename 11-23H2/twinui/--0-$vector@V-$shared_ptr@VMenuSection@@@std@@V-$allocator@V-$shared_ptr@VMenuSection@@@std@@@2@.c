/*
 * XREFs of ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180295B38
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010D618 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___ @ 0x180292A7C (std--_Find_if_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_HWN.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180298694 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802990EC (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029A0CC (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18029A208 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18029A3D4 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18029A600 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029A9E0 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029AABC (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VMenuSection@@@2@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180294408 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VMenuSec.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  char *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = 16 * v4;
    v6 = (char *)operator new(v5);
    if ( !v6 )
      std::_Xbad_alloc();
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[v5];
    try
    {
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
                *a2,
                a2[1],
                (__int64)v6);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
