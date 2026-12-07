/*
 * XREFs of ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::operator__::_1_::catch$0
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Tidy(__int64 *a1)
{
  InputDialMenuItem *v1; // rdi
  InputDialMenuItem *v3; // rsi
  __int64 result; // rax

  v1 = (InputDialMenuItem *)*a1;
  if ( *a1 )
  {
    v3 = (InputDialMenuItem *)a1[1];
    while ( v1 != v3 )
    {
      InputDialMenuItem::~InputDialMenuItem(v1);
      v1 = (InputDialMenuItem *)((char *)v1 + 168);
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
