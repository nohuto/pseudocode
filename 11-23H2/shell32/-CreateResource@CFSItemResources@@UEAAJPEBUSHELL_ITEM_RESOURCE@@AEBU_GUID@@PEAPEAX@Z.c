/*
 * XREFs of ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180549580
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180552400 (-_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CFSItemResources::CreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CFSItemResources::_OpenOrCreateResource(this, a2, 1, a3, a4);
}
