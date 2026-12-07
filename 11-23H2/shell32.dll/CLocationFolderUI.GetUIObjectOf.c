/*
 * XREFs of ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall CLocationFolderUI::GetUIObjectOf(
        CLocationFolderUI *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r8d
  LPCITEMIDLIST *v10; // r9
  unsigned int v11; // r10d
  void **v12; // r11

  *a7 = 0LL;
  if ( IsEqualGUID(a5, &IID_IContextMenu) )
  {
    return (unsigned int)CLocationFolderUI::_HandleContextMenu(this, a2, v9, v10, a5, v12);
  }
  return v11;
}
