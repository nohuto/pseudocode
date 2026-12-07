/*
 * XREFs of ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::AddToolToMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4,
        const struct InputDialMenuItem *a5)
{
  const struct InputDialMenuItem *v8; // rsi
  struct InputDialCustomizedAppToolsInfo *v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  AppCustomizedMenuMap *v12; // rcx
  unsigned int v13; // ebx
  int active; // eax
  MenuSection *v16; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-28h]
  __int64 v18[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF
  HWND v21; // [rsp+A8h] [rbp+38h] BYREF

  v21 = a2;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    387,
    "AddToolToMenuSection: %d to menu section %d for 0x%08x",
    *(_DWORD *)a5,
    a3,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 *)this,
    (__int64)&v20,
    &v21);
  if ( v20 != *(_QWORD *)this )
  {
    v9 = (struct InputDialCustomizedAppToolsInfo *)(v20 + 40);
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v18, (__int64 **)(v20 + 40));
    LOBYTE(v20) = 0;
    AppCustomizedMenuMap::_GetMenuSectionById(v10, &v16, (__int64)v18, a3, (bool *)&v20);
    if ( (_BYTE)v20 )
    {
      std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v16, (__int64 *)v16);
      v11 = MenuSection::AddTool(v16, v8, a4);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          401LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v11);
        std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v16);
LABEL_8:
        std::vector<std::shared_ptr<MenuSection>>::_Tidy(v18);
        return v13;
      }
      active = AppCustomizedMenuMap::_ResetActiveToolIndex(v12, v9);
      v13 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)active);
        if ( v17 )
        {
          std::_Ref_count_base::_Decref(v17);
        }
        goto LABEL_8;
      }
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
    }
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(v18);
  }
  return 0LL;
}
