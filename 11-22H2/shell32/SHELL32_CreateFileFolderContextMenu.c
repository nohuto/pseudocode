/*
 * XREFs of SHELL32_CreateFileFolderContextMenu @ 0x1801B4330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SHELL32_CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  return CreateFileFolderContextMenu(a1, a2, a3, a4, a5);
}
