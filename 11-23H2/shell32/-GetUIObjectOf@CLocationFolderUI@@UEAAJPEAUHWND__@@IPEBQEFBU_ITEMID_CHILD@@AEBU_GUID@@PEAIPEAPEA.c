/*
 * XREFs of ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18062DB90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18062DCB8 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CLocationFolderUI::GetUIObjectOf(
        CLocationFolderUI *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r8d
  const struct _ITEMID_CHILD *const *v10; // r9
  unsigned int v11; // r10d
  void **v12; // r11

  *a7 = 0LL;
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    return (unsigned int)CLocationFolderUI::_HandleContextMenu(this, a2, v9, v10, rguid1, v12);
  return v11;
}
