/*
 * XREFs of SHELL32_CDrivesContextMenu_Create
 * Callers:
 *     <none>
 * Callees:
 *     CDrivesContextMenu_Create
 */

// attributes: thunk
__int64 __fastcall SHELL32_CDrivesContextMenu_Create(
        IShellFolder *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        __int64 a4,
        void **ppv)
{
  return CDrivesContextMenu_Create(a1, a2, a3, a4, ppv);
}
