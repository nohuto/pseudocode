/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z
 * Callees:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  const WCHAR **v5; // r15
  const WCHAR *v6; // rdx
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // r12
  _DWORD *v10; // r13
  __int64 v11; // rdi
  _QWORD *v12; // rbx
  _QWORD *v13; // rdi
  int v14; // ebx
  _DWORD *v15; // rax
  unsigned int i; // ecx
  __int64 v18; // rcx
  __int64 *v19; // r15
  __int64 *v20; // r12
  int Tools; // eax
  std::_Ref_count_base *v22; // rbx
  const char *v23; // r9
  __int64 v24; // rcx
  const char *v25; // r9
  int GlobalInputDialMenuItemListFromToolIdList; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  AppCustomizedMenuMap *v29; // rcx
  __int64 *v30; // rbx
  const char *v31; // r9
  int v32; // ecx
  std::_Ref_count_base *v33[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+40h] [rbp-98h]
  __int128 v35; // [rsp+48h] [rbp-90h] BYREF
  __int64 v36; // [rsp+58h] [rbp-80h]
  __int64 *v37; // [rsp+60h] [rbp-78h] BYREF
  __int64 *v38; // [rsp+68h] [rbp-70h]
  __int128 v39; // [rsp+78h] [rbp-60h] BYREF
  __int64 v40; // [rsp+88h] [rbp-50h]
  __int128 v41; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  _QWORD *v43; // [rsp+E0h] [rbp+8h] BYREF
  HWND v44; // [rsp+E8h] [rbp+10h]
  int v45; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v46; // [rsp+F8h] [rbp+20h] BYREF

  v44 = a2;
  v43 = this;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    724,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( a3 != (struct InputDialAppToolsInfo *)&v39 )
  {
    std::vector<InputDialMenuItem>::_Tidy((__int64 *)a3);
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)a3 + 1) = 0LL;
    *((_QWORD *)a3 + 2) = 0LL;
    v39 = 0LL;
    v40 = 0LL;
  }
  *((_DWORD *)a3 + 6) = v41;
  *((_BYTE *)a3 + 28) = BYTE4(v41);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v41 + 1);
  std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v39);
  *((_BYTE *)a3 + 28) = 1;
  v45 = -1;
  v39 = 0LL;
  v40 = 0LL;
  v5 = (const WCHAR **)((char *)this + 216);
  if ( *((_QWORD *)this + 30) < 8uLL )
  {
    v6 = (const WCHAR *)((char *)this + 216);
  }
  else
  {
    v6 = *v5;
  }
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v6, &v45, (__int64 *)&v39);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      732LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_25;
  }
  v9 = (_DWORD *)*((_QWORD *)&v39 + 1);
  v10 = (_DWORD *)v39;
  v33[0] = (std::_Ref_count_base *)(0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v39 + 1) - v39) >> 3));
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    734,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v39 + 1) - v39) >> 3));
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64 **)this, &v46, (__int64)v44);
  v11 = v46;
  v12 = v43;
  if ( v46 == *v43 )
  {
    std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v39);
    *((_DWORD *)a3 + 6) = 0;
    v13 = v12 + 31;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      v12 + 31,
      (__int64 *)&v43,
      v5);
    if ( v43 == (_QWORD *)v12[31] )
    {
      v14 = v45;
    }
    else
    {
      v14 = *((_DWORD *)v43 + 16);
      if ( v10 == v9 )
      {
        goto LABEL_16;
      }
      v15 = v10;
      do
      {
        if ( v14 == *v15 )
        {
          break;
        }
        v15 += 42;
      }
      while ( v15 != v9 );
      if ( v15 == v9 )
      {
LABEL_16:
        v14 = v45;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          v13,
          &v43,
          v43);
      }
    }
    for ( i = 0; (std::_Ref_count_base *)i < v33[0]; ++i )
    {
      if ( v14 == v10[42 * i] )
      {
        *((_DWORD *)a3 + 6) = i;
        break;
      }
    }
LABEL_22:
    if ( *((unsigned int *)a3 + 6) >= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3) )
    {
      *((_DWORD *)a3 + 6) = 0;
    }
    v8 = 0;
    goto LABEL_25;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    (__int64 *)&v37,
    (__int64 **)(v46 + 40));
  v19 = v38;
  v20 = v37;
  if ( !(((char *)v38 - (char *)v37) >> 4) )
  {
    goto LABEL_48;
  }
  v35 = 0LL;
  v36 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  Tools = MenuSection::GetTools(*v37, (__int64)v33);
  v8 = Tools;
  if ( Tools >= 0 )
  {
    v22 = v33[0];
    while ( v22 != v33[1] )
    {
      try
      {
        v45 = *(_DWORD *)v22;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v35, (unsigned int *)&v45);
        v22 = (std::_Ref_count_base *)((char *)v22 + 168);
      }
      catch ( ... )
      {
        LODWORD(v43) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x2FD,
                         (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v23);
        std::vector<InputDialMenuItem>::_Tidy((__int64 *)v33);
        if ( (_QWORD)v35 )
        {
          operator delete(v35);
        }
LABEL_35:
        std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)&v37);
        v8 = (unsigned int)v43;
        goto LABEL_25;
      }
    }
    std::vector<InputDialMenuItem>::clear(v33);
    GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddPerAppCustomTools(
                                                  v24,
                                                  (const struct InputDialMenuItem **)&v39,
                                                  (__int64)v33,
                                                  v25);
    v8 = GlobalInputDialMenuItemListFromToolIdList;
    if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
    {
      v27 = 770LL;
      goto LABEL_38;
    }
    GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                                  (__int64)v43,
                                                  (char **)&v35);
    v8 = GlobalInputDialMenuItemListFromToolIdList;
    if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
    {
      v27 = 771LL;
      goto LABEL_38;
    }
    GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                                  v28,
                                                  (int **)&v35,
                                                  (__int64 *)v33);
    v8 = GlobalInputDialMenuItemListFromToolIdList;
    if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
    {
      v27 = 773LL;
      goto LABEL_38;
    }
    MenuSection::SetTools(*v20, v33);
    GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_ResetActiveToolIndex(
                                                  v29,
                                                  (struct InputDialCustomizedAppToolsInfo *)(v11 + 40));
    v8 = GlobalInputDialMenuItemListFromToolIdList;
    if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
    {
      v27 = 781LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)GlobalInputDialMenuItemListFromToolIdList);
      std::vector<InputDialMenuItem>::_Tidy((__int64 *)v33);
      if ( (_QWORD)v35 )
      {
        operator delete(v35);
      }
      goto LABEL_29;
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64 *)v33);
    v18 = v35;
    if ( (_QWORD)v35 )
    {
      operator delete(v35);
    }
LABEL_48:
    v30 = v20;
    while ( v30 != v19 )
    {
      v35 = 0LL;
      v36 = 0LL;
      MenuSection::GetTools(*v30, (__int64)&v35);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
          (__int64 *)a3,
          &v43,
          *((_QWORD *)a3 + 1),
          (struct InputDialMenuItem *)v35,
          *((struct InputDialMenuItem **)&v35 + 1));
        std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v35);
        v30 += 2;
      }
      catch ( ... )
      {
        LODWORD(v43) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x318,
                         (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v31);
        std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v35);
        goto LABEL_35;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        797,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v39);
      if ( ((char *)v19 - (char *)v20) >> 4 )
      {
        MenuSection::SetTools(*v20, (struct InputDialMenuItem **)&v39);
      }
      *(_QWORD *)(v11 + 64) = 0LL;
      *(_DWORD *)(v11 + 72) = 0;
      v33[0] = 0LL;
      *(_QWORD *)(v11 + 76) = 0LL;
      *(_DWORD *)(v11 + 84) = 0;
    }
    else if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                v18,
                (__int64 *)&v37,
                *(_DWORD *)(v11 + 64),
                &v43,
                &v45) )
    {
      if ( (_DWORD)v43 )
      {
        std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(
          v33,
          (__int64 *)(*(_QWORD *)(v11 + 40) + 16LL * (unsigned int)v43));
        *((_QWORD *)a3 + 4) = *((_QWORD *)v33[0] + 7);
        *((_BYTE *)a3 + 28) = 0;
        if ( v33[1] )
        {
          std::_Ref_count_base::_Decref(v33[1]);
        }
      }
    }
    v32 = *(_DWORD *)(v11 + 64);
    *((_DWORD *)a3 + 6) = v32;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      821,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      v32);
    std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)&v37);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    757LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)Tools);
  std::vector<InputDialMenuItem>::_Tidy((__int64 *)v33);
LABEL_29:
  std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)&v37);
LABEL_25:
  std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v39);
  return v8;
}
