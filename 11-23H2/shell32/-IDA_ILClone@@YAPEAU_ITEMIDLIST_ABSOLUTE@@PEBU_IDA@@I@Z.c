/*
 * XREFs of ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18029A660
 * Callers:
 *     EnumShellItemsFromHIDADataObject @ 0x1802A2290 (EnumShellItemsFromHIDADataObject.c)
 *     SHCreateLinksEx @ 0x1802B95A0 (SHCreateLinksEx.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802BC820 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     HIDA_ILClone @ 0x180325F00 (HIDA_ILClone.c)
 *     CDrives_AddPages @ 0x180397F50 (CDrives_AddPages.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180399DBC (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055B31C (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall IDA_ILClone(const struct _IDA *a1, UINT a2)
{
  if ( a2 >= a1->cidl )
    return 0LL;
  else
    return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                            (LPCITEMIDLIST)((char *)a1 + a1->aoffset[0]),
                                            (LPCITEMIDLIST)((char *)a1 + *(&a1[1].cidl + a2)));
}
