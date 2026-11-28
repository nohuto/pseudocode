/*
 * XREFs of ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1800F9CD4
 * Callers:
 *     ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18038BCE0 (-GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803BD8E0 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043DED0 (-GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18059EFD0 (-GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsSelf(int a1, const struct _ITEMID_CHILD *const *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a1 == 1 && (!a2 || !*a2 || !**(_WORD **)a2) )
    return 1LL;
  return result;
}
