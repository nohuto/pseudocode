/*
 * XREFs of ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z
 *     std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VMenuSection@@@2@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 *__fastcall std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        __int64 *a1,
        __int64 **a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  _QWORD *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = ((char *)a2[1] - (char *)*a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v5 = 2 * v4;
    v6 = operator new(v5 * 8);
    if ( !v6 )
    {
      std::_Xbad_alloc();
    }
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    a1[2] = (__int64)&v6[v5];
    try
    {
      a1[1] = (__int64)std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
                         *a2,
                         a2[1],
                         v6);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
