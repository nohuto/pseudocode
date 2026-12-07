/*
 * XREFs of ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z
 * Callers:
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     SHILAliasTranslate
 */

HRESULT __fastcall TranslateCloneOrDefault(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        KNOWNFOLDERID *rfid,
        LPITEMIDLIST *a3)
{
  HRESULT result; // eax

  if ( !Src )
  {
    return SHGetKnownFolderIDList(rfid, 0, 0LL, a3);
  }
  result = SHILAliasTranslate(Src, (__int64)rfid, 63, a3);
  if ( result < 0 )
  {
    return SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)a3);
  }
  return result;
}
