/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  int Tools; // eax
  unsigned int v12; // ebx
  __int64 *v14; // rcx
  _QWORD *v15; // rdx
  int v16; // ebx
  int AggregateMenuItemsForView; // eax
  int v18; // ebx
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v23; // [rsp+80h] [rbp+20h] BYREF

  v3 = a3;
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64 **)this, &v23, (__int64)a2);
  v7 = v23;
  if ( v23 == *(_QWORD *)this )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v19);
    v12 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        927LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      goto LABEL_5;
    }
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v19 + 1) - v19) >> 3) > v3 )
    {
      v18 = *(_DWORD *)(168 * v3 + v19);
      *(_DWORD *)std::map<std::wstring,int>::operator[]((__int64 *)this + 31, (_QWORD *)this + 27) = v18;
    }
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v23 + 64) != (_DWORD)v3 )
  {
    v8 = *(_DWORD *)(v23 + 72);
    *(_QWORD *)(v23 + 76) = *(_QWORD *)(v23 + 64);
    *(_DWORD *)(v7 + 84) = v8;
    v9 = v7 + 40;
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(
      v6,
      (__int64 *)(v7 + 40),
      v3,
      (_DWORD *)(v7 + 68),
      (_DWORD *)(v7 + 72));
    *(_DWORD *)(v7 + 64) = v3;
    v10 = 0xCF3CF3CF3CF3CF3DuLL
        * ((__int64)(*(_QWORD *)(**(_QWORD **)v9 + 16LL) - *(_QWORD *)(**(_QWORD **)v9 + 8LL)) >> 3);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      907,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      1022611261 * ((__int64)(*(_QWORD *)(**(_QWORD **)v9 + 16LL) - *(_QWORD *)(**(_QWORD **)v9 + 8LL)) >> 3));
    v19 = 0LL;
    *(_QWORD *)&v20 = 0LL;
    Tools = MenuSection::GetTools(**(_QWORD **)(v7 + 40), (__int64)&v19);
    v12 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        910LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Tools);
LABEL_5:
      std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v19);
      return v12;
    }
    v14 = (__int64 *)((char *)this + 248);
    v15 = (_QWORD *)((char *)this + 216);
    if ( (unsigned int)v3 >= (unsigned int)v10 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        v14,
        v15);
    }
    else
    {
      v16 = *(_DWORD *)(168 * v3 + v19);
      *(_DWORD *)std::map<std::wstring,int>::operator[](v14, v15) = v16;
    }
LABEL_13:
    std::vector<InputDialMenuItem>::_Tidy((__int64 *)&v19);
  }
  return 0LL;
}
