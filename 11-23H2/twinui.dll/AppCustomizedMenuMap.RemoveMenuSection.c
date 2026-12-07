/*
 * XREFs of ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 * Callers:
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::RemoveMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        struct EventRegistrationToken a4)
{
  struct InputDialCustomizedAppToolsInfo *v7; // rdi
  __int64 v8; // rcx
  AppCustomizedMenuMap *v9; // rcx
  int active; // eax
  unsigned int v11; // ebx
  __int64 *v13; // [rsp+30h] [rbp-30h] BYREF
  MenuSection *v14; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-20h]
  __int64 v16[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF
  HWND v19; // [rsp+88h] [rbp+28h] BYREF

  v19 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    362,
    "RemoveMenuSection: %d for 0x%08x",
    a3,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 *)this,
    (__int64)&v18,
    &v19);
  if ( v18 == *(_QWORD *)this )
  {
    return 0LL;
  }
  v7 = (struct InputDialCustomizedAppToolsInfo *)(v18 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v16, (__int64 **)(v18 + 40));
  LOBYTE(v18) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v8, &v13, (__int64)v16, a3, (bool *)&v18);
  if ( !(_BYTE)v18 )
  {
LABEL_9:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v16);
    return 0LL;
  }
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v14, v13);
  MenuSection::Uninitialize(v14, a4);
  std::vector<std::shared_ptr<MenuSection>>::erase((__int64)v16, &v18, (__int64)v13);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v9, v7);
  v11 = active;
  if ( active >= 0 )
  {
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    376LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(v16);
  return v11;
}
