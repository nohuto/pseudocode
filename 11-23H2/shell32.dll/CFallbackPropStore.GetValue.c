/*
 * XREFs of ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 */

__int64 __fastcall CFallbackPropStore::GetValue(
        CFallbackPropStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  return ItemStore_GetPropValueForItem(
           *((struct IItemStore **)this + 2),
           (CFallbackPropStore *)((char *)this + 24),
           *((IShellFolder **)this + 4),
           *((struct IViewStateInfo **)this + 5),
           a2,
           a3);
}
