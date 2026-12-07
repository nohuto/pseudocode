/*
 * XREFs of std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 */

_QWORD *__fastcall std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rbx
  __int64 v8; // xmm0_8
  _QWORD *v9; // rax
  bool v10; // si
  __int64 v12; // [rsp+20h] [rbp-40h]
  __int64 v13[4]; // [rsp+28h] [rbp-38h] BYREF
  int v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+4Ch] [rbp-14h]
  int v16; // [rsp+54h] [rbp-Ch]
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  v17 = a2;
  for ( i = a2; i != a3; i = v17 )
  {
    v12 = *(_QWORD *)(i + 32);
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v13, (__int64 **)(i + 40));
    v8 = *(_QWORD *)(i + 64);
    v14 = *(_DWORD *)(i + 72);
    v16 = *(_DWORD *)(i + 84);
    v9 = *(_QWORD **)a4;
    v13[3] = v8;
    v15 = *(_QWORD *)(i + 76);
    v10 = v12 == *v9 || *(_QWORD *)(a4 + 8) == v12;
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v13);
    if ( v10 )
    {
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v17);
  }
  *a1 = i;
  return a1;
}
