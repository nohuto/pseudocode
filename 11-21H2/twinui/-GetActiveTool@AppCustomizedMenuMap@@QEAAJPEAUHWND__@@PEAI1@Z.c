/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x180281F70
 * Callers:
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x18028B170 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802784FC (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18027E464 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18027E628 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180282378 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180285FF8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028769C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18028777C (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int *v12; // rcx
  unsigned int v13; // r9d
  int v15; // [rsp+40h] [rbp-19h] BYREF
  unsigned int *v16; // [rsp+48h] [rbp-11h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+68h] [rbp+Fh]
  _QWORD v20[8]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+67h] BYREF
  HWND v22; // [rsp+C8h] [rbp+6Fh] BYREF

  v22 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1F6u,
    "Get Active Tools: for 0x%08x",
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)&v21,
    (__int64)&v22);
  v7 = v21;
  if ( v21 != *(_QWORD *)this )
  {
    v8 = *(_DWORD *)(v21 + 64);
    v15 = 0;
    LODWORD(v21) = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v20, (__int64 *)(v7 + 40));
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                            v9,
                            (unsigned int)v20,
                            v8,
                            (unsigned int)&v15,
                            (__int64)&v21) )
    {
      v10 = (unsigned int)v21;
      v11 = v15;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x205u,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v8,
        v15,
        v21);
      std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v16, (__int64 *)(v20[0] + 16LL * v11));
      v12 = v16;
      *a3 = *v16;
      v18 = 0LL;
      v19 = 0LL;
      MenuSection::GetTools(v12, &v18);
      v13 = *(_DWORD *)(168 * v10 + v18);
      *a4 = v13;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x20Bu,
        "Translated SectionId = %d, ItemId = %d",
        *a3,
        v13);
      std::vector<InputDialMenuItem>::_Tidy(&v18);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
    }
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v20);
  }
  return 0LL;
}
