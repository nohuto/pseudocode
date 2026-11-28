/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010DC98
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18010E88A (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180299808 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029B284 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A2BC8 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A4CBC (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802A4DCC (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A56F4 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18010E39C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x180294E80 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x180295EE4 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1802960A8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029781C (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180299A68 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029B54C (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029BEE0 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029C13C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18029C6E0 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x18029CDB0 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18029D688 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18029E9F0 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029ED2C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18029EDFC (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18029F1D8 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x18029FB54 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18029FB54.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A0590 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A0A8C (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  char **v5; // r15
  char *v6; // rdx
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // r12
  _DWORD *v10; // r13
  __int64 v11; // rdi
  AppCustomizedMenuMap *v12; // rbx
  char *v13; // rdi
  int v14; // ebx
  _DWORD *v15; // rax
  unsigned int i; // ecx
  int v18; // ecx
  char *v19; // r15
  char *v20; // r12
  int Tools; // eax
  std::_Ref_count_base *v22; // rbx
  const char *v23; // r9
  __int64 v24; // rcx
  int active; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  AppCustomizedMenuMap *v28; // rcx
  char *v29; // rbx
  const char *v30; // r9
  int v31; // ecx
  std::_Ref_count_base *v32[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-98h]
  __int128 v34; // [rsp+48h] [rbp-90h] BYREF
  __int64 v35; // [rsp+58h] [rbp-80h]
  char *v36; // [rsp+60h] [rbp-78h] BYREF
  char *v37; // [rsp+68h] [rbp-70h]
  __int128 v38; // [rsp+78h] [rbp-60h] BYREF
  __int64 v39; // [rsp+88h] [rbp-50h]
  __int128 v40; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  AppCustomizedMenuMap *v42; // [rsp+E0h] [rbp+8h] BYREF
  HWND v43; // [rsp+E8h] [rbp+10h]
  int v44; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v45; // [rsp+F8h] [rbp+20h] BYREF

  v43 = a2;
  v42 = this;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2D4u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( a3 != (struct InputDialAppToolsInfo *)&v38 )
  {
    std::vector<InputDialMenuItem>::_Tidy(a3);
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)a3 + 1) = 0LL;
    *((_QWORD *)a3 + 2) = 0LL;
    v38 = 0LL;
    v39 = 0LL;
  }
  *((_DWORD *)a3 + 6) = v40;
  *((_BYTE *)a3 + 28) = BYTE4(v40);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v40 + 1);
  std::vector<InputDialMenuItem>::_Tidy(&v38);
  *((_BYTE *)a3 + 28) = 1;
  v44 = -1;
  v38 = 0LL;
  v39 = 0LL;
  v5 = (char **)((char *)this + 216);
  if ( *((_QWORD *)this + 30) < 8uLL )
    v6 = (char *)this + 216;
  else
    v6 = *v5;
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v6, &v44, &v38);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DC,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_25;
  }
  v9 = (_DWORD *)*((_QWORD *)&v38 + 1);
  v10 = (_DWORD *)v38;
  v32[0] = (std::_Ref_count_base *)(0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v38 + 1) - v38) >> 3));
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2DEu,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v38 + 1) - v38) >> 3));
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v45, v43);
  v11 = v45;
  v12 = v42;
  if ( v45 == *(_QWORD *)v42 )
  {
    std::vector<InputDialMenuItem>::operator=(a3, &v38);
    *((_DWORD *)a3 + 6) = 0;
    v13 = (char *)v12 + 248;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      (char *)v12 + 248,
      &v42,
      v5);
    if ( v42 == *((AppCustomizedMenuMap **)v12 + 31) )
    {
      v14 = v44;
    }
    else
    {
      v14 = *((_DWORD *)v42 + 16);
      if ( v10 == v9 )
        goto LABEL_16;
      v15 = v10;
      do
      {
        if ( v14 == *v15 )
          break;
        v15 += 42;
      }
      while ( v15 != v9 );
      if ( v15 == v9 )
      {
LABEL_16:
        v14 = v44;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          v13,
          &v42);
      }
    }
    for ( i = 0; (std::_Ref_count_base *)i < v32[0]; ++i )
    {
      if ( v14 == v10[42 * i] )
      {
        *((_DWORD *)a3 + 6) = i;
        break;
      }
    }
LABEL_22:
    if ( *((unsigned int *)a3 + 6) >= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3) )
      *((_DWORD *)a3 + 6) = 0;
    v8 = 0;
    goto LABEL_25;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v36, v45 + 40);
  v19 = v37;
  v20 = v36;
  if ( !((v37 - v36) >> 4) )
    goto LABEL_48;
  v34 = 0LL;
  v35 = 0LL;
  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  Tools = MenuSection::GetTools(*(_QWORD *)v36, v32);
  v8 = Tools;
  if ( Tools >= 0 )
  {
    v22 = v32[0];
    while ( v22 != v32[1] )
    {
      try
      {
        v44 = *(_DWORD *)v22;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v34, &v44);
        v22 = (std::_Ref_count_base *)((char *)v22 + 168);
      }
      catch ( ... )
      {
        LODWORD(v42) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x2FD,
                         (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v23);
        std::vector<InputDialMenuItem>::_Tidy(v32);
        if ( (_QWORD)v34 )
          operator delete((void *)v34);
LABEL_35:
        std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v36);
        v8 = (unsigned int)v42;
        goto LABEL_25;
      }
    }
    std::vector<InputDialMenuItem>::clear(v32);
    active = AppCustomizedMenuMap::_AddPerAppCustomTools(v24, &v38, v32);
    v8 = active;
    if ( active < 0 )
    {
      v26 = 770LL;
      goto LABEL_38;
    }
    active = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(v42, &v34);
    v8 = active;
    if ( active < 0 )
    {
      v26 = 771LL;
      goto LABEL_38;
    }
    active = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v27, &v34, v32);
    v8 = active;
    if ( active < 0 )
    {
      v26 = 773LL;
      goto LABEL_38;
    }
    MenuSection::SetTools(*(_QWORD *)v20, v32);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v28, (struct InputDialCustomizedAppToolsInfo *)(v11 + 40));
    v8 = active;
    if ( active < 0 )
    {
      v26 = 781LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active);
      std::vector<InputDialMenuItem>::_Tidy(v32);
      if ( (_QWORD)v34 )
        operator delete((void *)v34);
      goto LABEL_29;
    }
    std::vector<InputDialMenuItem>::_Tidy(v32);
    v18 = v34;
    if ( (_QWORD)v34 )
      operator delete((void *)v34);
LABEL_48:
    v29 = v20;
    while ( v29 != v19 )
    {
      v34 = 0LL;
      v35 = 0LL;
      MenuSection::GetTools(*(_QWORD *)v29, &v34);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
          (_DWORD)a3,
          (unsigned int)&v42,
          *((_QWORD *)a3 + 1),
          v34,
          *((__int64 *)&v34 + 1));
        std::vector<InputDialMenuItem>::_Tidy(&v34);
        v29 += 16;
      }
      catch ( ... )
      {
        LODWORD(v42) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x318,
                         (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v30);
        std::vector<InputDialMenuItem>::_Tidy(&v34);
        goto LABEL_35;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x31Du,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(a3, &v38);
      if ( (v19 - v20) >> 4 )
        MenuSection::SetTools(*(_QWORD *)v20, &v38);
      *(_QWORD *)(v11 + 64) = 0LL;
      *(_DWORD *)(v11 + 72) = 0;
      v32[0] = 0LL;
      *(_QWORD *)(v11 + 76) = 0LL;
      *(_DWORD *)(v11 + 84) = 0;
    }
    else if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                 v18,
                                 (unsigned int)&v36,
                                 *(_DWORD *)(v11 + 64),
                                 (unsigned int)&v42,
                                 (__int64)&v44) )
    {
      if ( (_DWORD)v42 )
      {
        std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(v32, *(_QWORD *)(v11 + 40) + 16LL * (unsigned int)v42);
        *((_QWORD *)a3 + 4) = *((_QWORD *)v32[0] + 7);
        *((_BYTE *)a3 + 28) = 0;
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
      }
    }
    v31 = *(_DWORD *)(v11 + 64);
    *((_DWORD *)a3 + 6) = v31;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x335u,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      v31);
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v36);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F5,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)Tools);
  std::vector<InputDialMenuItem>::_Tidy(v32);
LABEL_29:
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v36);
LABEL_25:
  std::vector<InputDialMenuItem>::_Tidy(&v38);
  return v8;
}
