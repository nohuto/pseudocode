/*
 * XREFs of SHELL32_CLocationFolderUI_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CLocationFolderUI_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall SHELL32_CLocationFolderUI_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CLocationFolderUI_CreateInstance(a1, a2, a3, a4);
}
