/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 *     __security_check_cookie
 *     CreateInfoTipFromItem2
 *     IsEqualGUID
 *     SHCreateDataObject
 *     SHCreateDefaultContextMenu
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        CTasksFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int result; // eax
  HWND v9; // r8
  CTasksFolder *v10; // r10
  const struct _ITEMID_CHILD **v11; // r11
  HWND v12; // r8
  __int64 v13; // r10
  LPCITEMIDLIST *v14; // r11
  const ITEMIDLIST *v15; // rax
  __int64 v16; // r10
  LPCITEMIDLIST *v17; // r11
  ITEMIDLIST **v18; // r9
  CTasksFolder *v19; // r10
  _DWORD *v20; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    if ( IsEqualGUID(riid, &IID_IExtractIconW) )
    {
      return CTasksFolder::_GetItemIcon(v10, *v11, v9, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IContextMenu) )
    {
      pdcm.hwnd = v12;
      if ( v13 )
      {
        pdcm.pcmcb = (IContextMenuCB *)(v13 + 16);
      }
      else
      {
        pdcm.pcmcb = 0LL;
      }
      v15 = *(const ITEMIDLIST **)(v13 + 88);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pidlFolder = v15;
      pdcm.psf = (IShellFolder *)v13;
      pdcm.cidl = a3;
      pdcm.apidl = v14;
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IDataObject) )
    {
      return SHCreateDataObject(*(LPCITEMIDLIST *)(v16 + 88), a3, v17, 0LL, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IQueryInfo) )
    {
      result = CTasksFolder::_GetItemInfotip(v19, *v18, v22);
      if ( result >= 0 )
      {
        return CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)v22, riid, ppv);
      }
    }
    else if ( IsEqualGUID(riid, &IID_IEnumAssocHandlers) )
    {
      v20 = operator new(0x10uLL);
      if ( v20 )
      {
        v20[3] = 0;
        *(_QWORD *)v20 = &CControlPanelEnumHandlers::`vftable';
        v20[2] = 1;
      }
      *ppv = v20;
      return v20 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      return -2147467262;
    }
  }
  return result;
}
