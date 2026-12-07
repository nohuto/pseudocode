/*
 * XREFs of ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 * Callers:
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<ITipAutoCompleteClient>::Release(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
