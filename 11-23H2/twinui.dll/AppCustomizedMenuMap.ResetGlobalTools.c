/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppCustomizedMenuMap::ResetGlobalTools(AppCustomizedMenuMap *this, HWND a2)
{
  __int64 v3; // rbx
  int GlobalToolsForApp; // eax
  AppCustomizedMenuMap *v5; // rcx
  int active; // eax
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  HWND v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 *)this,
    (__int64)&v10,
    &v11);
  v3 = v10;
  if ( v10 != *(_QWORD *)this )
  {
    *(_OWORD *)v7 = 0LL;
    v8 = 0LL;
    LODWORD(v10) = -1;
    GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(
                          (__int64)this,
                          L"Global",
                          (int *)&v10,
                          (__int64 *)v7);
    if ( GlobalToolsForApp < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        987LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)GlobalToolsForApp,
        v7[0]);
    }
    MenuSection::SetTools(**(_QWORD **)(v3 + 40), (struct InputDialMenuItem **)v7);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v5, (struct InputDialCustomizedAppToolsInfo *)(v3 + 40));
    if ( active < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        992LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active,
        v7[0]);
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64 *)v7);
  }
}
