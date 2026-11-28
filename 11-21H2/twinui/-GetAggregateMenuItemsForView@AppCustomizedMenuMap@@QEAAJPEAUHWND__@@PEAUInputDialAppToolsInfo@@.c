/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800E9BF0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18028211C (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180283B10 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028B208 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x18028D6F0 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x18028D7FC (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028E118 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800E9740 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18027D4B8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18027E464 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18027E628 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FCD0 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180282378 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283DC8 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180284AB4 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180285060 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x180285730 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180285FF8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180287360 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028769C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18028777C (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180287B60 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x1802884FC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802884FC.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180288F5C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180289528 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  char *v6; // rdx
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // ebx
  _DWORD *v13; // rax
  unsigned int i; // ecx
  int v16; // ecx
  char *v17; // r12
  char *v18; // r15
  int Tools; // eax
  std::_Ref_count_base *v20; // rbx
  const char *v21; // r9
  __int64 v22; // rcx
  int active; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  AppCustomizedMenuMap *v26; // rcx
  char *v27; // rbx
  const char *v28; // r9
  int v29; // ecx
  std::_Ref_count_base *v30[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v31; // [rsp+40h] [rbp-88h]
  __int128 v32; // [rsp+48h] [rbp-80h] BYREF
  __int64 v33; // [rsp+58h] [rbp-70h]
  __int128 v34; // [rsp+60h] [rbp-68h]
  __int128 v35; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  char *v37; // [rsp+88h] [rbp-40h] BYREF
  char *v38; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int v40; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 v42; // [rsp+E8h] [rbp+20h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2D4u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v34 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a3 != (struct InputDialAppToolsInfo *)&v32 )
  {
    std::vector<InputDialMenuItem>::_Tidy(a3);
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)a3 + 1) = 0LL;
    *((_QWORD *)a3 + 2) = 0LL;
    v32 = 0LL;
    v33 = 0LL;
  }
  *((_DWORD *)a3 + 6) = v34;
  *((_BYTE *)a3 + 28) = BYTE4(v34);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v34 + 1);
  std::vector<InputDialMenuItem>::_Tidy(&v32);
  *((_BYTE *)a3 + 28) = 1;
  v40 = -1;
  v35 = 0LL;
  v36 = 0LL;
  if ( *((_QWORD *)this + 29) < 8uLL )
    v6 = (char *)this + 208;
  else
    v6 = (char *)*((_QWORD *)this + 26);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v6, &v40, &v35);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DC,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_24;
  }
  v9 = (_DWORD *)*((_QWORD *)&v35 + 1);
  v42 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v35 + 1) - v35) >> 3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2DEu,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v35 + 1) - v35) >> 3));
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v41, a2);
  v10 = v41;
  if ( v41 == *(_QWORD *)this )
  {
    std::vector<InputDialMenuItem>::operator=(a3, &v35);
    *((_DWORD *)a3 + 6) = 0;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      (char *)this + 240,
      &v41,
      (char *)this + 208);
    v11 = v35;
    if ( v41 == *((_QWORD *)this + 30) )
    {
      v12 = v40;
    }
    else
    {
      v12 = *(_DWORD *)(v41 + 64);
      v13 = (_DWORD *)v35;
      if ( (_DWORD *)v35 == v9 )
        goto LABEL_15;
      do
      {
        if ( v12 == *v13 )
          break;
        v13 += 42;
      }
      while ( v13 != v9 );
      if ( v13 == v9 )
      {
LABEL_15:
        v12 = v40;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          (char *)this + 240,
          &v40,
          v41,
          v35);
        v11 = v35;
      }
    }
    for ( i = 0; i < v42; ++i )
    {
      if ( v12 == *(_DWORD *)(168LL * i + v11) )
      {
        *((_DWORD *)a3 + 6) = i;
        break;
      }
    }
LABEL_21:
    if ( *((unsigned int *)a3 + 6) >= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3) )
      *((_DWORD *)a3 + 6) = 0;
    v8 = 0;
    goto LABEL_24;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v37, v41 + 40);
  v17 = v38;
  v18 = v37;
  if ( !((v38 - v37) >> 4) )
    goto LABEL_47;
  v32 = 0LL;
  v33 = 0LL;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  Tools = MenuSection::GetTools(*(_QWORD *)v37, v30);
  v8 = Tools;
  if ( Tools >= 0 )
  {
    v20 = v30[0];
    while ( v20 != v30[1] )
    {
      try
      {
        v40 = *(_DWORD *)v20;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v32, &v40);
        v20 = (std::_Ref_count_base *)((char *)v20 + 168);
      }
      catch ( ... )
      {
        v40 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x2FD,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v21);
        std::vector<InputDialMenuItem>::_Tidy(v30);
        if ( (_QWORD)v32 )
          operator delete((void *)v32);
LABEL_34:
        std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v37);
        v8 = v40;
        goto LABEL_24;
      }
    }
    std::vector<InputDialMenuItem>::clear(v30);
    active = AppCustomizedMenuMap::_AddPerAppCustomTools(v22, &v35, v30);
    v8 = active;
    if ( active < 0 )
    {
      v24 = 770LL;
      goto LABEL_37;
    }
    active = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &v32);
    v8 = active;
    if ( active < 0 )
    {
      v24 = 771LL;
      goto LABEL_37;
    }
    active = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v25, &v32, v30);
    v8 = active;
    if ( active < 0 )
    {
      v24 = 773LL;
      goto LABEL_37;
    }
    MenuSection::SetTools(*(_QWORD *)v18, v30);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v26, (struct InputDialCustomizedAppToolsInfo *)(v10 + 40));
    v8 = active;
    if ( active < 0 )
    {
      v24 = 781LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active);
      std::vector<InputDialMenuItem>::_Tidy(v30);
      if ( (_QWORD)v32 )
        operator delete((void *)v32);
      goto LABEL_28;
    }
    std::vector<InputDialMenuItem>::_Tidy(v30);
    v16 = v32;
    if ( (_QWORD)v32 )
      operator delete((void *)v32);
LABEL_47:
    v27 = v18;
    while ( v27 != v17 )
    {
      v32 = 0LL;
      v33 = 0LL;
      MenuSection::GetTools(*(_QWORD *)v27, &v32);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
          (_DWORD)a3,
          (unsigned int)&v40,
          *((_QWORD *)a3 + 1),
          v32,
          *((__int64 *)&v32 + 1));
        std::vector<InputDialMenuItem>::_Tidy(&v32);
        v27 += 16;
      }
      catch ( ... )
      {
        v40 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x318,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v28);
        std::vector<InputDialMenuItem>::_Tidy(&v32);
        goto LABEL_34;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x31Du,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(a3, &v35);
      if ( (v17 - v18) >> 4 )
        MenuSection::SetTools(*(_QWORD *)v18, &v35);
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_DWORD *)(v10 + 72) = 0;
      v30[0] = 0LL;
      *(_QWORD *)(v10 + 76) = 0LL;
      *(_DWORD *)(v10 + 84) = 0;
    }
    else if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                 v16,
                                 (unsigned int)&v37,
                                 *(_DWORD *)(v10 + 64),
                                 (unsigned int)&v40,
                                 (__int64)&v41) )
    {
      if ( v40 )
      {
        std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(v30, *(_QWORD *)(v10 + 40) + 16LL * v40);
        *((_QWORD *)a3 + 4) = *((_QWORD *)v30[0] + 7);
        *((_BYTE *)a3 + 28) = 0;
        if ( v30[1] )
          std::_Ref_count_base::_Decref(v30[1]);
      }
    }
    v29 = *(_DWORD *)(v10 + 64);
    *((_DWORD *)a3 + 6) = v29;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x335u,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      v29);
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v37);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F5,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)Tools);
  std::vector<InputDialMenuItem>::_Tidy(v30);
LABEL_28:
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v37);
LABEL_24:
  std::vector<InputDialMenuItem>::_Tidy(&v35);
  return v8;
}
