/*
 * XREFs of ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 */

__int64 __fastcall CPinnedList::Resolve(
        __int64 a1,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  return CPinnedList::Resolve((CPinnedList *)(a1 - 8), a2, a3, a4, a5);
}
