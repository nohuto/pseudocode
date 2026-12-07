/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     GenerateUserAssocChangeNotification
 *     SHILAliasTranslate
 * Callees:
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode
 */

__int64 __fastcall _CreateFileSysBindCtx(struct _GUID *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  void *v9; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = CreateFileSystemBindData(a1, &v9);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(void *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v9 + 24LL))(v9, a2);
    }
    v7 = BindCtx_SetMode((IBindCtx *)a1, v6, a3);
    if ( v7 >= 0 )
    {
      ((void (__fastcall *)(_QWORD, const unsigned __int16 *, void *))(*a3)->lpVtbl->RegisterObjectParam)(
        *a3,
        L"File System Bind Data",
        v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
