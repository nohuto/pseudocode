/*
 * XREFs of ?SetIDList@CExtractConstIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CExtractConstIcon::SetIDList(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 135);
}
