/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18047C880
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x18047CD24 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047CE08 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned int v10; // r10d
  struct CPCATIDL *v11; // rbx
  __int64 v12; // rcx
  const GUID *v13; // r10
  void **v15; // r9
  const GUID *v16; // r10
  LPCITEMIDLIST *v17; // r11
  const ITEMIDLIST *v18; // rax
  void **ppv; // r9
  const IID *riid; // r10
  LPCITEMIDLIST *v21; // r11
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-58h] BYREF

  v10 = -2147024809;
  *a7 = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v11 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, *a4);
      if ( v11 )
      {
        if ( IsEqualGUID(rguid1, &IID_IExtractIconW) )
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(v12, *((unsigned int *)v11 + 2), v13);
        }
        else if ( IsEqualGUID(v13, &IID_IContextMenu) )
        {
          v18 = this[6];
          pdcm.pcmcb = 0LL;
          pdcm.punkAssociationInfo = 0LL;
          pdcm.cKeys = 0;
          pdcm.aKeys = 0LL;
          pdcm.pidlFolder = v18;
          pdcm.hwnd = a2;
          pdcm.psf = (IShellFolder *)this;
          pdcm.cidl = a3;
          pdcm.apidl = v17;
          return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v16, v15);
        }
        else
        {
          if ( !IsEqualGUID(v16, &IID_IDataObject) )
            return (unsigned int)-2147467262;
          return (unsigned int)SHCreateDataObject(this[6], a3, v21, 0LL, riid, ppv);
        }
      }
    }
  }
  return v10;
}
