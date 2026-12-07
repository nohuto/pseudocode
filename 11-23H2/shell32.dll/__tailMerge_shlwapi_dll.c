/*
 * XREFs of __tailMerge_shlwapi_dll
 * Callers:
 *     __imp_load_AssocCopyVerbs
 *     __imp_load_AssocCreate
 *     __imp_load_AssocMakeApplicationByKeyW
 *     __imp_load_AssocMakeProgid
 *     __imp_load_AssocQueryStringByKeyW
 *     __imp_load_AssocQueryStringW
 *     __imp_load_CalculateAspectRatio
 *     __imp_load_ColorHLSToRGB
 *     __imp_load_ColorRGBToHLS
 *     __imp_load_ConvertDIBSECTIONToThumbnail
 *     __imp_load_CreateSizedDIBSECTION
 *     __imp_load_FDSA_DeleteItem
 *     __imp_load_FDSA_Initialize
 *     __imp_load_FDSA_InsertItem
 *     __imp_load_GetMenuPosFromID
 *     __imp_load_GUIDFromStringA
 *     __imp_load_IConnectionPoint_InvokeWithCancel
 *     __imp_load_IConnectionPoint_SimpleInvoke
 *     __imp_load_IntlStrEqWorkerW
 *     __imp_load_IShellFolder_ParseDisplayName
 *     __imp_load_IStream_ReadPidl
 *     __imp_load_IStream_WritePidl
 *     __imp_load_IUnknown_CPContainerInvokeIndirect
 *     __imp_load_IUnknown_DoContextMenuPopup
 *     __imp_load_IUnknown_EnableModeless
 *     __imp_load_IUnknown_GetWindow
 *     __imp_load_IUnknown_OnFocusChangeIS
 *     __imp_load_IUnknown_QueryServiceExec
 *     __imp_load_IUnknown_QueryServiceForWebBrowserApp
 *     __imp_load_IUnknown_SetOwner
 *     __imp_load_IUnknown_UIActivateIO
 *     __imp_load_IWebBrowser_Navigate2
 *     __imp_load_MayExecForward
 *     __imp_load_MayQSForward
 *     __imp_load_MIME_GetExtensionW
 *     __imp_load_PathCompactPathExW
 *     __imp_load_PathCompactPathW
 *     __imp_load_PathFileExistsAndAttributesA
 *     __imp_load_PathIsContentTypeW
 *     __imp_load_PathMakePrettyW
 *     __imp_load_PathMakeSystemFolderW
 *     __imp_load_PathRemoveArgsW
 *     __imp_load_QuerySourceCreateFromKey
 *     __imp_load_SHAutoComplete
 *     __imp_load_SHBoolSystemParametersInfo
 *     __imp_load_SHClearViewStatePropertyBag
 *     __imp_load_SHCreatePropertyBagOnCachedProfileSection
 *     __imp_load_SHCreatePropertyBagOnRegKey
 *     __imp_load_SHDefWindowProc
 *     __imp_load_ShellMessageBoxW
 *     __imp_load_SHFormatDateTimeW
 *     __imp_load_SHForwardContextMenuMsg
 *     __imp_load_SHGetCurColorRes
 *     __imp_load_SHGetIniStringW
 *     __imp_load_SHGetMenuFromID
 *     __imp_load_SHGetRestriction
 *     __imp_load_SHGetShellKeyEx
 *     __imp_load_SHGetViewStatePropertyBag
 *     __imp_load_SHInvokeCommand
 *     __imp_load_SHInvokeCommandOnContextMenu
 *     __imp_load_SHInvokeCommandOnContextMenuEx
 *     __imp_load_SHInvokeCommandWithFlagsAndSite
 *     __imp_load_SHInvokeDefaultCommand
 *     __imp_load_SHIsChildOrSelf
 *     __imp_load_SHIsExpandableFolder
 *     __imp_load_SHLoadFromPropertyBag
 *     __imp_load_SHLoadMenuPopup
 *     __imp_load_SHMenuIndexFromID
 *     __imp_load_SHMessageBoxCheckExW
 *     __imp_load_SHPackDispParams
 *     __imp_load_SHPinDllOfCLSID
 *     __imp_load_SHPropagateMessage
 *     __imp_load_SHRemoveDefaultDialogFont
 *     __imp_load_SHRestrictedMessageBox
 *     __imp_load_SHRestrictionLookup
 *     __imp_load_SHSendMessageBroadcastW
 *     __imp_load_SHSetDefaultDialogFont
 *     __imp_load_SHSimulateDrop
 *     __imp_load_SHSkipJunction
 *     __imp_load_SHStringFromGUIDA
 *     __imp_load_SHStripMneumonicW
 *     __imp_load_SHUnregisterClassesW
 *     __imp_load_SHWeakQueryInterface
 *     __imp_load_SHWeakReleaseInterface
 *     __imp_load_SKAllocValueW
 *     __imp_load_SKGetValueW
 *     __imp_load_SKSetValueW
 *     __imp_load_StrFormatByteSizeEx
 *     __imp_load_StrFormatByteSizeW
 *     __imp_load_ZoneCheckHostEx
 *     __imp_load_ZoneCheckUrlExCacheW
 *     __imp_load_ZoneCheckUrlExW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_shlwapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shlwapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
