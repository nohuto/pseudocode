/*
 * XREFs of ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1804C5CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::GetResourceDisplayName(
        PCWSTR *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        UINT a4,
        int *a5)
{
  return SHGetLocalizedName(this[13], a3, a4, a5);
}
