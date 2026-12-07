/*
 * XREFs of ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSimpleItemResources::OpenResource(
        IBindCtx **this,
        struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CSimpleItemResources::_OpenOrCreateResource(this, a2, 0LL, a3, a4);
}
