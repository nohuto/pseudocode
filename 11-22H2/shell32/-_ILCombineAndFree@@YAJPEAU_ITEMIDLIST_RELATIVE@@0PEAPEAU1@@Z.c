/*
 * XREFs of ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005BA08
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180011490 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801C3BD0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18032BDC0 (-BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1803BB764 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EE7D0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1804573AC (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x180459828 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18047D2A0 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180648000 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18064B620 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 */

__int64 __fastcall _ILCombineAndFree(ITEMIDLIST *pv, ITEMIDLIST *a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  __int64 result; // rax
  struct _ITEMIDLIST_RELATIVE *v7; // rax
  struct _ITEMIDLIST_RELATIVE *v8; // rbx

  result = 0LL;
  if ( a2 )
  {
    if ( pv )
    {
      v7 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pv, a2);
      *a3 = v7;
      v8 = v7;
      CoTaskMemFree(pv);
      CoTaskMemFree(a2);
      return v8 == 0LL ? 0x8007000E : 0;
    }
  }
  else if ( pv )
  {
    *a3 = (struct _ITEMIDLIST_RELATIVE *)pv;
    return result;
  }
  if ( !a2 )
    return 2147942487LL;
  *a3 = (struct _ITEMIDLIST_RELATIVE *)a2;
  return result;
}
