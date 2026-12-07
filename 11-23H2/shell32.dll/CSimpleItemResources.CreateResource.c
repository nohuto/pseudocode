/*
 * XREFs of ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSimpleItemResources::CreateResource(
        IBindCtx **this,
        struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // r9

  v4 = a3;
  LOBYTE(a3) = 1;
  return CSimpleItemResources::_OpenOrCreateResource(this, a2, (__int64)a3, v4, a4);
}
