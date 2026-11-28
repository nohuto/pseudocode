/*
 * XREFs of ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1804C061C
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804BD9A0 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1804BE630 (-GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BF840 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1804BFF80 (-SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804C07C4 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::_GetFolderIndex(const struct _ITEMID_CHILD *a1)
{
  const struct HIDDENFOLDERDATA *v1; // rax

  v1 = CResultsFolder::_HiddenFolderData(a1);
  if ( v1 )
    return *((unsigned __int16 *)v1 + 4);
  else
    return 0xFFFFFFFFLL;
}
