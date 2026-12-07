/*
 * XREFs of ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

HRESULT __fastcall CPCSettingsFolder::GetUIObjectOf(
        CPCSettingsFolder *this,
        HWND a2,
        int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  void **v9; // r9
  CPCSettingsFolder *v10; // r10
  struct _GUID *v11; // r11
  void **v13; // r9
  __int64 v14; // r10
  const IID *v15; // r11
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-58h] BYREF

  *a7 = 0LL;
  if ( a3 != 1 || !a4 )
  {
    return -2147024809;
  }
  if ( IsEqualGUID(a5, &IID_IExtractIconW) )
  {
    return CPCSettingsFolder::_GetItemIcon(v10, *a4, v11, v9);
  }
  if ( !IsEqualGUID(v11, &IID_IContextMenu) )
  {
    return -2147467262;
  }
  pdcm.hwnd = a2;
  if ( v14 )
  {
    pdcm.pcmcb = (IContextMenuCB *)(v14 + 16);
  }
  else
  {
    pdcm.pcmcb = 0LL;
  }
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(v14 + 112);
  pdcm.psf = (IShellFolder *)v14;
  pdcm.cidl = 1;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  return SHCreateDefaultContextMenu(&pdcm, v15, v13);
}
