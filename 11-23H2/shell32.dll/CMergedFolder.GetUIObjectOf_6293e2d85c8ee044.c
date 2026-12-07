/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        __int64 a1,
        HWND a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  return CMergedFolder::GetUIObjectOf((CMergedFolder *)(a1 - 16), a2, a3, a4, a5, a6, a7);
}
