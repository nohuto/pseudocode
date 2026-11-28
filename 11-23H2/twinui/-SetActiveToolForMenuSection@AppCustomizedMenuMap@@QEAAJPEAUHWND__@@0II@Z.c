/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029AABC
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1802A2F10 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18010E134 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x180295974 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180295B38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180299490 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180299698 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x18029D04C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x18029D198 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18029E88C (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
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
  int v10; // ecx
  MenuSection *v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned int ItemIndexFromId; // eax
  int v15; // r12d
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  int v18; // eax
  unsigned int v19; // esi
  bool v21[8]; // [rsp+40h] [rbp-40h] BYREF
  MenuSection *v22; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-30h]
  _QWORD v24[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find((__int64)this);
  v9 = v22;
  if ( v22 == *(MenuSection **)this )
    return 0LL;
  if ( *((HWND *)v22 + 4) != a3
    && (!(unsigned int)IsShellFrameWindow(a3) || GetModernAppWindow(a3) != *((_QWORD *)v22 + 4)) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1ECu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v24, (__int64 *)v22 + 5);
  v21[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, (unsigned int)&v22, (unsigned int)v24, a4, (__int64)v21);
  if ( !v21[0] )
  {
LABEL_17:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v24);
    return 0LL;
  }
  v11 = v22;
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v22, (__int64 *)v22);
  v12 = v24[0];
  v13 = ((__int64)v11 - v24[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v22, &a5, v21);
  v15 = ItemIndexFromId;
  if ( !v21[0] )
  {
LABEL_15:
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    goto LABEL_17;
  }
  v16 = *((unsigned int *)v9 + 18);
  *(_QWORD *)((char *)v9 + 76) = *((_QWORD *)v9 + 8);
  *((_DWORD *)v9 + 21) = v16;
  *((_DWORD *)v9 + 16) = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                           v16,
                           v24,
                           (unsigned int)v13,
                           ItemIndexFromId);
  *((_DWORD *)v9 + 17) = a4;
  *((_DWORD *)v9 + 18) = v8;
  v17 = (const unsigned __int16 *)((char *)this + 216);
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v17 = *(const unsigned __int16 **)v17;
  v18 = MenuSection::Invoke(*(MenuSection **)(v12 + 16LL * (unsigned int)v13), v8, v17);
  v19 = v18;
  if ( v18 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1E6u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v9 + 16),
      v13,
      v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E5,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v18);
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(v24);
  return v19;
}
