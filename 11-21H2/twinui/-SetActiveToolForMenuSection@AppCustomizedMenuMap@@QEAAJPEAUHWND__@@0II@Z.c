/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x1802838AC
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028BAC0 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802784FC (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18027E464 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18027E628 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180282310 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180282548 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180285F2C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x180286078 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18028777C (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // r14d
  __int64 *v9; // rbx
  int v10; // ecx
  __int64 *v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned int ItemIndexFromId; // eax
  int v15; // r12d
  __int64 v16; // rcx
  unsigned int ViewIndexFromSectionAndItemIndex; // eax
  const unsigned __int16 *v18; // r8
  int v19; // eax
  unsigned int v20; // esi
  bool v22[8]; // [rsp+48h] [rbp-21h] BYREF
  __int64 *v23[2]; // [rsp+50h] [rbp-19h] BYREF
  MenuSection *v24; // [rsp+60h] [rbp-9h] BYREF
  std::_Ref_count_base *v25; // [rsp+68h] [rbp-1h]
  _QWORD v26[3]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  HWND v28; // [rsp+D0h] [rbp+67h] BYREF

  v28 = a2;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)v23,
    (__int64)&v28);
  v9 = v23[0];
  if ( v23[0] == *(__int64 **)this )
    return 0LL;
  if ( *((HWND *)v23[0] + 4) != a3 && (!(unsigned int)IsShellFrameWindow(a3) || GetModernAppWindow(a3) != v9[4]) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1ECu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v26, v9 + 5);
  v22[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, (unsigned int)v23, (unsigned int)v26, a4, (__int64)v22);
  if ( !v22[0] )
  {
LABEL_17:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v26);
    return 0LL;
  }
  v11 = v23[0];
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v24, v23[0]);
  v12 = v26[0];
  v13 = ((__int64)v11 - v26[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v24, &a5, v22);
  v15 = ItemIndexFromId;
  if ( !v22[0] )
  {
LABEL_15:
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    goto LABEL_17;
  }
  v16 = *((unsigned int *)v9 + 18);
  *(__int64 *)((char *)v9 + 76) = v9[8];
  *((_DWORD *)v9 + 21) = v16;
  ViewIndexFromSectionAndItemIndex = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                                       v16,
                                       v26,
                                       (unsigned int)v13,
                                       ItemIndexFromId);
  v23[0] = (__int64 *)__PAIR64__(a4, ViewIndexFromSectionAndItemIndex);
  v9[8] = __PAIR64__(a4, ViewIndexFromSectionAndItemIndex);
  *((_DWORD *)v9 + 18) = v8;
  v18 = (const unsigned __int16 *)((char *)this + 208);
  if ( *((_QWORD *)this + 29) >= 8uLL )
    v18 = *(const unsigned __int16 **)v18;
  v19 = MenuSection::Invoke(*(MenuSection **)(v12 + 16LL * (unsigned int)v13), v8, v18);
  v20 = v19;
  if ( v19 >= 0 )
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
    (const char *)(unsigned int)v19);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(v26);
  return v20;
}
