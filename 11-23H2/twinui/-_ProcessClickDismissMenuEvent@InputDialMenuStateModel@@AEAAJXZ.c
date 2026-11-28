/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4E24
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4F80 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A5E64 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18010E348 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029E7BC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A2658 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A2FD4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A680C (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6900 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputGlobalToolHandler **this)
{
  int v2; // edi
  __int64 v3; // rdx
  int CurrentMenuItems; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview((InputDialMenuStateModel *)this);
  if ( v2 < 0 )
  {
    v3 = 883LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = InputDialMenuStateModel::SetActiveToHighlightedTool((InputDialMenuStateModel *)this);
  if ( v2 < 0 )
  {
    v3 = 889LL;
    goto LABEL_3;
  }
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, v8);
  v2 = CurrentMenuItems;
  if ( CurrentMenuItems < 0 )
  {
    v6 = 893LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)CurrentMenuItems);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
    return (unsigned int)v2;
  }
  v7 = *((unsigned int *)this + 150);
  if ( (unsigned int)v7 >= 1022611261 * (unsigned int)((__int64)(*(_QWORD *)&v8[2] - *(_QWORD *)v8) >> 3) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x380,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80004005LL,
      v8[0]);
  if ( *((_BYTE *)this + 520) )
  {
    v11 = *(_DWORD *)(168 * v7 + *(_QWORD *)v8);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         this[43],
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v11,
                         0);
    v2 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v6 = 902LL;
      goto LABEL_16;
    }
  }
  else
  {
    CurrentMenuItems = InputDialMenuStateModel::_SendCustomToolActivationToApp((InputDialMenuStateModel *)this, v7);
    v2 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v6 = 906LL;
      goto LABEL_16;
    }
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
  return 0LL;
}
