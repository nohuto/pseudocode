/*
 * XREFs of ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?_UseItemsView@CDefView@@AEAAHXZ
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z
 *     ?GetAutoArrange@CDefView@@UEAAJXZ
 *     ?GetCurrentFolderFlags@CDefView@@UEAAJPEAK@Z
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IViewSettings_GetFolderFlags(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v2);
    return v2;
  }
  return result;
}
