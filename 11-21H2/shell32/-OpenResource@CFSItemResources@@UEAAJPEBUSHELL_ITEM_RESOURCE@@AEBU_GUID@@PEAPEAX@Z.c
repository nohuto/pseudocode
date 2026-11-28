/*
 * XREFs of ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C6CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804CC93C (-_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSItemResources::OpenResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CFSItemResources::_OpenOrCreateResource(this, a2, 0, a3, a4);
}
