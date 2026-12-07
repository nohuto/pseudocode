/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        int a4,
        unsigned int a5)
{
  unsigned int v8; // r14d
  MenuSection *v9; // rbx
  __int64 v10; // rcx
  MenuSection *v11; // rdi
  __int64 *v12; // r13
  __int64 v13; // rdi
  int ItemIndexFromId; // eax
  int v15; // r12d
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  int v18; // eax
  unsigned int v19; // esi
  bool v21; // [rsp+40h] [rbp-40h] BYREF
  MenuSection *v22; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-30h]
  __int64 *v24[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  HWND v26; // [rsp+B8h] [rbp+38h] BYREF

  v26 = a2;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    461,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 *)this,
    (__int64)&v22,
    &v26);
  v9 = v22;
  if ( v22 == *(MenuSection **)this )
  {
    return 0LL;
  }
  if ( *((HWND *)v22 + 4) != a3
    && (!(unsigned int)IsShellFrameWindow((__int64)a3) || GetModernAppWindow((__int64)a3) != *((_QWORD *)v9 + 4)) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      492,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>((__int64 *)v24, (__int64 **)v9 + 5);
  v21 = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, &v22, (__int64)v24, a4, &v21);
  if ( !v21 )
  {
LABEL_17:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)v24);
    return 0LL;
  }
  v11 = v22;
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v22, (__int64 *)v22);
  v12 = v24[0];
  v13 = (v11 - (MenuSection *)v24[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v22, &a5, &v21);
  v15 = ItemIndexFromId;
  if ( !v21 )
  {
LABEL_15:
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    goto LABEL_17;
  }
  v16 = *((unsigned int *)v9 + 18);
  *(_QWORD *)((char *)v9 + 76) = *((_QWORD *)v9 + 8);
  *((_DWORD *)v9 + 21) = v16;
  *((_DWORD *)v9 + 16) = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(v16, v24, v13, ItemIndexFromId);
  *((_DWORD *)v9 + 17) = a4;
  *((_DWORD *)v9 + 18) = v8;
  v17 = (const unsigned __int16 *)((char *)this + 216);
  if ( *((_QWORD *)this + 30) >= 8uLL )
  {
    v17 = *(const unsigned __int16 **)v17;
  }
  v18 = MenuSection::Invoke((MenuSection *)v12[2 * (unsigned int)v13], v8, v17);
  v19 = v18;
  if ( v18 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      486,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v9 + 16),
      v13,
      v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    485LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v18);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)v24);
  return v19;
}
