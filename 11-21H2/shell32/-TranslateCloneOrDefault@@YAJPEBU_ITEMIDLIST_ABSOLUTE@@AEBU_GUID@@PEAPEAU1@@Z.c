/*
 * XREFs of ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802EFFAC
 * Callers:
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802F2510 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F3628 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

HRESULT __fastcall TranslateCloneOrDefault(ITEMIDLIST *Src, KNOWNFOLDERID *rfid, LPITEMIDLIST *a3)
{
  HRESULT result; // eax

  if ( !Src )
    return SHGetKnownFolderIDList(rfid, 0, 0LL, a3);
  result = SHILAliasTranslate(Src, (__int64)rfid, 31, (struct _ITEMIDLIST_ABSOLUTE **)a3);
  if ( result < 0 )
    return SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, (struct _ITEMIDLIST_RELATIVE **)a3);
  return result;
}
