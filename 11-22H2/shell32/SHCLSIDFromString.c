/*
 * XREFs of SHCLSIDFromString @ 0x180055840
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800550F0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800553A4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     SHGetSetCLSID @ 0x180247E48 (SHGetSetCLSID.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E8F0 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180276134 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x180291F84 (EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___.c)
 *     SHCLSIDFromStringEx @ 0x1802A4F78 (SHCLSIDFromStringEx.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x1802DCE90 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x18032E65C (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032FE7C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180331654 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1803484E0 (-_PumpForCache@@YAXPEBG@Z.c)
 *     SHCoCreateInstanceWorker @ 0x1803487B0 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceString @ 0x18034896C (SHExtCoCreateInstanceString.c)
 *     SHPinDllOfCLSIDStr @ 0x180348AF4 (SHPinDllOfCLSIDStr.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035C544 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18035D86C (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18038DCD0 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x18042D048 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1804369E0 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18048A860 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804ED90C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1804F9F50 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x18051FBB0 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180618E60 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1806192E0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180653C7C (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = GUID_NULL;
  if ( psz )
    return (unsigned int)GUIDFromStringW(psz, pclsid) == 0 ? 0x800401F3 : 0;
  else
    return 0;
}
