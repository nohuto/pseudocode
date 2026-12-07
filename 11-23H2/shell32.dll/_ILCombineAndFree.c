/*
 * XREFs of ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 * Callees:
 *     ILCombine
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
  {
    return 2147942487LL;
  }
  *a3 = (struct _ITEMIDLIST_RELATIVE *)a2;
  return result;
}
