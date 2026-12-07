/*
 * XREFs of ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 * Callers:
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::RemoveToolFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4)
{
  struct InputDialCustomizedAppToolsInfo *v6; // rbx
  __int64 v7; // rcx
  AppCustomizedMenuMap *v8; // rcx
  int active; // eax
  unsigned int v10; // ebx
  MenuSection *v12; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-28h]
  __int64 v14[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  HWND v17; // [rsp+98h] [rbp+28h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    413,
    "RemoveToolFromMenuSection: %d from section %d for 0x%08x",
    a4,
    a3,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 *)this,
    (__int64)&v16,
    &v17);
  if ( v16 == *(_QWORD *)this )
  {
    return 0LL;
  }
  v6 = (struct InputDialCustomizedAppToolsInfo *)(v16 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v14, (__int64 **)(v16 + 40));
  LOBYTE(v16) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v7, &v12, (__int64)v14, a3, (bool *)&v16);
  if ( !(_BYTE)v16 )
  {
LABEL_9:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v14);
    return 0LL;
  }
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v12, (__int64 *)v12);
  MenuSection::RemoveTool(v12, &v18);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v8, v6);
  v10 = active;
  if ( active >= 0 )
  {
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    426LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(v14);
  return v10;
}
