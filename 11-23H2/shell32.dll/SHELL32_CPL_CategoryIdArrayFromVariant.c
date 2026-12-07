/*
 * XREFs of SHELL32_CPL_CategoryIdArrayFromVariant
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z
 */

// attributes: thunk
HRESULT __fastcall SHELL32_CPL_CategoryIdArrayFromVariant(
        const struct tagVARIANT *a1,
        struct tagVARIANT *a2,
        __int64 a3)
{
  return CPL_CategoryIdArrayFromVariant(a1, a2, a3);
}
