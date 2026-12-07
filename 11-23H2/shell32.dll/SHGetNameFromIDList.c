/*
 * XREFs of SHGetNameFromIDList
 * Callers:
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z
 *     HIDA_FillFindData
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *ppszName = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, PWSTR *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           (unsigned int)sigdnName,
           ppszName);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
