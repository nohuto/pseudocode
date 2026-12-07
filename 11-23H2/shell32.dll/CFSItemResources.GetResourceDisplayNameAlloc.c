/*
 * XREFs of ?GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHGetLocalizedNameAlloc
 */

__int64 __fastcall CFSItemResources::GetResourceDisplayNameAlloc(
        PCWSTR *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  *a3 = 0LL;
  *a4 = -1;
  return SHGetLocalizedNameAlloc(this[13], a3, a4);
}
