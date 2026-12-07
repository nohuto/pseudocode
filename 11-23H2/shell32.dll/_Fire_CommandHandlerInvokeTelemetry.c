/*
 * XREFs of ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnCloseWindow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnExplorerOptions@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnOpenSystemSettingsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?Execute@CHelpExecute@@UEAAJXZ
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     OpenStoreQueryByExtension
 *     RedoFromSite
 *     UndoFromSite
 * Callees:
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z
 *     ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z
 *     ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 */

void _Fire_CommandHandlerInvokeTelemetry(int a1, int a2, __int64 a3, int a4, __int64 a5, IUnknown *a6, ...)
{
  IUnknown *v6; // rdi
  int v7; // ebx
  IUnknown *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  int IsRibbonVisible; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+58h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+A8h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va, a6);
  v14 = a4;
  v6 = a6;
  v7 = a2;
  v13 = a1;
  v12 = a2;
  v10 = a5;
  v9 = a6;
  IsRibbonVisible = 1;
  if ( a6 )
  {
    v12 = GetAndResetExplorerCommandInvocationLocation(a6);
    v7 = v12;
    IsRibbonVisible = GetExplorerCommandSqmIsRibbonVisible(v6);
  }
  if ( a1 )
  {
    if ( v7 != -1 )
    {
      FileExplorerTelemetry::CommandHandlerInvoke<enum EXPLORER_COMMAND_SQM_ID &,enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION &,enum RIBBON_VISIBILITY &,enum EXPLORER_COMMAND_SQM_SELECTED_STATE &,IShellItem * &,IUnknown * &,unsigned long &>(
        &v13,
        &v12,
        &IsRibbonVisible,
        &v14,
        &v10,
        &v9,
        (int *)va);
    }
  }
}
