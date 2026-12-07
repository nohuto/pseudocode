/*
 * XREFs of ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 * Callers:
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     CDrives_AddPages
 *     EnumShellItemsFromHIDADataObject
 *     HIDA_ILClone
 *     SHCreateLinksEx
 * Callees:
 *     ILCombine
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall IDA_ILClone(const struct _IDA *a1, UINT a2)
{
  if ( a2 >= a1->cidl )
  {
    return 0LL;
  }
  else
  {
    return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                            (LPCITEMIDLIST)((char *)a1 + a1->aoffset[0]),
                                            (LPCITEMIDLIST)((char *)a1 + *(&a1[1].cidl + a2)));
  }
}
