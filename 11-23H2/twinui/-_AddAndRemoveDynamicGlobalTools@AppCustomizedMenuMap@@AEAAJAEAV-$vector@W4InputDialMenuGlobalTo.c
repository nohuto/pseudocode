/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029B970
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18010D618 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18010DD1C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180222E90 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1802941D0 (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18029DDD4 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18029E2D8 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A051C (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x1802A9948 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A9BDC (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A9D1C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, char **a2)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v6; // r8
  const char *v7; // r9
  char *j; // rdi
  char *v9; // r8
  int IsMediaPlaying; // eax
  const char *v11; // r9
  char *v12; // r8
  char *k; // rcx
  char *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  _DWORD *v17; // r8
  char *v18; // rcx
  char *v19; // r8
  char *v20; // rcx
  char *v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v24; // [rsp+48h] [rbp+10h] BYREF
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
        v24 = 9;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(a2, &v24);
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
    if ( !pvParam && !(unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1) )
      InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 264));
    v9 = a2[1];
    if ( j != v9 )
    {
      memmove_0(j, j + 4, (v9 - (j + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4;
    }
    LOBYTE(v24) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v24);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26C,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v12 = a2[1];
    for ( k = *a2; k != v12 && *(_DWORD *)k != 5; k += 4 )
      ;
    if ( (_BYTE)v24 )
    {
      if ( *a2 != v12 )
      {
        v14 = *a2;
        while ( *(_DWORD *)v14 )
        {
          v14 += 4;
          if ( v14 == v12 )
            goto LABEL_42;
        }
        if ( k == v12 )
        {
          v15 = (v14 + 4 - *a2) >> 2;
          if ( v12 == a2[2] )
            std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
          *(_DWORD *)a2[1] = 5;
          v16 = (__int64)a2[1];
          v17 = (_DWORD *)(v16 + 4);
          a2[1] = (char *)(v16 + 4);
          v18 = &(*a2)[4 * v15];
          if ( v18 != (char *)v16 && (_DWORD *)v16 != v17 )
            std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
              v18,
              v16,
              v17);
        }
      }
    }
    else if ( k != v12 )
    {
      memmove_0(k, k + 4, (v12 - (k + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4;
    }
LABEL_42:
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 264) + 16LL) )
    {
      v19 = a2[1];
      v20 = *a2;
      if ( *a2 != v19 )
      {
        while ( 1 )
        {
          v21 = v20 + 4;
          if ( *(_DWORD *)v20 == 3 )
            break;
          v20 += 4;
          if ( v21 == v19 )
            return 0LL;
        }
        memmove_0(v20, v21, (v19 - v21) & 0xFFFFFFFFFFFFFFFCuLL);
        a2[1] -= 4;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28D,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v11);
  }
  return 0LL;
}
