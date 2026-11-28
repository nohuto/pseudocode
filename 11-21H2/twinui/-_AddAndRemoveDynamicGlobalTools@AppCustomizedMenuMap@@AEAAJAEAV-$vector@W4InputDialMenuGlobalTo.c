/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800E9056 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800E9740 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002939C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x18027CCD4 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180286CB8 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1802871B8 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180289528 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x180292694 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180292930 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x180292A60 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, char **a2)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v6; // r8
  const char *v7; // r9
  char *j; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // r8
  int IsMediaPlaying; // eax
  const char *v13; // r9
  char *v14; // r8
  char *k; // rcx
  char *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdx
  _DWORD *v19; // r8
  char *v20; // rcx
  char *v21; // r8
  char *m; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v25; // [rsp+48h] [rbp+10h] BYREF
  int pvParam; // [rsp+50h] [rbp+18h] BYREF

  for ( i = *a2; i != a2[1] && *(_DWORD *)i != 9; i += 4 )
    ;
  try
  {
    IsNarratorOn = InputGlobalToolHandler::IsNarratorOn();
    v6 = a2[1];
    if ( IsNarratorOn )
    {
      if ( i == v6 )
      {
        v25 = 9;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(a2, &v25);
      }
    }
    else if ( i != v6 )
    {
      memmove_0(i, i + 4, (v6 - (i + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x24D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    for ( j = *a2; j != a2[1] && *(_DWORD *)j != 8; j += 4 )
      ;
    if ( !pvParam
      && ((unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1)
       || InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 256))) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
        0,
        v9,
        v10);
    }
    v11 = a2[1];
    if ( j != v11 )
    {
      memmove_0(j, j + 4, (v11 - (j + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4;
    }
    LOBYTE(v25) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v25);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26C,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v14 = a2[1];
    for ( k = *a2; k != v14 && *(_DWORD *)k != 5; k += 4 )
      ;
    if ( (_BYTE)v25 )
    {
      if ( *a2 != v14 )
      {
        v16 = *a2;
        while ( *(_DWORD *)v16 )
        {
          v16 += 4;
          if ( v16 == v14 )
            goto LABEL_43;
        }
        if ( k == v14 )
        {
          v17 = (v16 + 4 - *a2) >> 2;
          if ( v14 == a2[2] )
            std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
          *(_DWORD *)a2[1] = 5;
          v18 = (__int64)a2[1];
          v19 = (_DWORD *)(v18 + 4);
          a2[1] = (char *)(v18 + 4);
          v20 = &(*a2)[4 * v17];
          if ( v20 != (char *)v18 && (_DWORD *)v18 != v19 )
            std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
              v20,
              v18,
              v19);
        }
      }
    }
    else if ( k != v14 )
    {
      memmove_0(k, k + 4, (v14 - (k + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4;
    }
LABEL_43:
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 256) + 16LL) )
    {
      v21 = a2[1];
      for ( m = *a2; m != v21; m += 4 )
      {
        if ( *(_DWORD *)m == 3 )
        {
          memmove_0(m, m + 4, (v21 - (m + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
          a2[1] -= 4;
          return 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28D,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v13);
  }
  return 0LL;
}
