/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     IsEqualGUID
 *     SHCreateDataObject
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int v10; // r10d
  struct CPCATIDL *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // r10
  void **v16; // r9
  IID *v17; // r10
  LPCITEMIDLIST *v18; // r11
  const ITEMIDLIST *v19; // rax
  void **ppv; // r9
  const IID *riid; // r10
  LPCITEMIDLIST *v22; // r11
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
        if ( IsEqualGUID(a5, &IID_IExtractIconW) )
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(
                                 v12,
                                 *((_DWORD *)v11 + 2),
                                 (__int64)v14,
                                 v13);
        }
        else if ( IsEqualGUID(v14, &IID_IContextMenu) )
        {
          v19 = this[6];
          pdcm.pcmcb = 0LL;
          pdcm.punkAssociationInfo = 0LL;
          pdcm.cKeys = 0;
          pdcm.aKeys = 0LL;
          pdcm.pidlFolder = v19;
          pdcm.hwnd = a2;
          pdcm.psf = (IShellFolder *)this;
          pdcm.cidl = a3;
          pdcm.apidl = v18;
          return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v17, v16);
        }
        else
        {
          if ( !IsEqualGUID(v17, &IID_IDataObject) )
          {
            return (unsigned int)-2147467262;
          }
          return (unsigned int)SHCreateDataObject(this[6], a3, v22, 0LL, riid, ppv);
        }
      }
    }
  }
  return v10;
}
