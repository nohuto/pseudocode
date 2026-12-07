/*
 * XREFs of ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ItemStore_CachePropertyForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        IShellFolder *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5)
{
  int PropValueForItem; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  PropValueForItem = ItemStore_GetPropValueForItem(a1, a2, a3, a4, a5, &pvar);
  if ( PropValueForItem >= 0 )
  {
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropValueForItem;
}
