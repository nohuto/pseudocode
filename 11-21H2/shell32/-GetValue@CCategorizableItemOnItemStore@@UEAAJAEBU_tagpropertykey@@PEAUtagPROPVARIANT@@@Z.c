/*
 * XREFs of ?GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18028AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18040D5F4 (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::GetValue(
        CCategorizableItemOnItemStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  return ItemStore_GetPropValueForItem(
           *((struct IItemStore **)this + 3),
           (CCategorizableItemOnItemStore *)((char *)this + 12),
           *((struct IShellFolder2 **)this + 4),
           0LL,
           a2,
           a3);
}
