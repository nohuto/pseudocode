/*
 * XREFs of ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z
 * Callers:
 *     _lambda_90eeaad31fafc22b92f6e98792a36acd_::operator()
 *     _lambda_c9a883d15d5e0105465976d85987f484_::operator()
 * Callees:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 */

_QWORD *__fastcall std::map<HWND__ *,unsigned __int64>::operator[](__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::lower_bound(
    a1,
    &v9,
    a2);
  v4 = v9;
  if ( v9 == (_QWORD *)*a1 || (unsigned __int64)*v3 < v9[4] )
  {
    v5 = *v3;
    v8[1] = 0LL;
    v8[0] = v5;
    v6 = std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
           a1,
           v8);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      a1,
      (__int64 *)&v9,
      v4,
      v6 + 4,
      (__int64)v6);
    v4 = v9;
  }
  return v4 + 5;
}
