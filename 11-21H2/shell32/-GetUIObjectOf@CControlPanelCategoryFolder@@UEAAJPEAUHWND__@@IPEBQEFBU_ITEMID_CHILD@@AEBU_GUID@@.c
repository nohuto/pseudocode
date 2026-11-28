/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1800F9790
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F9828 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180108CC8 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r10d
  struct CPCATIDL *v10; // rdx
  HWND v11; // r8
  void **ppv; // r9
  LPCITEMIDLIST *v13; // r11
  __int64 v14; // rax
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rax
  __int64 v19; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-58h] BYREF

  v9 = -2147024809;
  *a7 = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, *a4);
      if ( v10 )
      {
        v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( v14 )
        {
          v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
            v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
          if ( v17 )
          {
            v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
            if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
              v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
            if ( v19 )
              return (unsigned int)-2147467262;
            return (unsigned int)SHCreateDataObject(this[6], a3, v13, 0LL, riid, ppv);
          }
          else
          {
            pdcm.pcmcb = 0LL;
            v18 = this[6];
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            pdcm.hwnd = v11;
            pdcm.pidlFolder = v18;
            pdcm.psf = (IShellFolder *)this;
            pdcm.cidl = a3;
            pdcm.apidl = v13;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
          }
        }
        else
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(riid, *((unsigned int *)v10 + 2), riid);
        }
      }
    }
  }
  return v9;
}
