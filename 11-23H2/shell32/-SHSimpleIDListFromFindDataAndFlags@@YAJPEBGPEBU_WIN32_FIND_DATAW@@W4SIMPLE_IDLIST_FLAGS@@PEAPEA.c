/*
 * XREFs of ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006B688
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18000EA78 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A0160 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A2EA0 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHSimpleIDListFromPath @ 0x1801A3CA0 (SHSimpleIDListFromPath.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A3494 (IUnknown_GetFolderTargetIDList.c)
 *     CreateLinkToPidl @ 0x1802B8C44 (CreateLinkToPidl.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x180343DC4 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x180343E7C (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18038ED04 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044E380 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050E4AC (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055A9C0 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055B20C (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18055B5B0 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180572E88 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1805C36A0 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1805C3808 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        const WCHAR *a1,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        LPITEMIDLIST *a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( *a1 )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &pbc);
    if ( v6 >= 0 )
    {
      v6 = SHParseDisplayName(a1, pbc, a4, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
