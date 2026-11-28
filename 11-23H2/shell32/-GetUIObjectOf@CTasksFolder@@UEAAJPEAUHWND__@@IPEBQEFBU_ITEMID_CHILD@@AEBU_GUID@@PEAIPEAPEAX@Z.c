/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18047E350
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF1C0 (CreateInfoTipFromItem2.c)
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18047F560 (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x18047F69C (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        CTasksFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *rguid1,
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
  const struct _ITEMID_CHILD **v18; // r9
  CTasksFolder *v19; // r10
  _DWORD *v20; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    if ( IsEqualGUID(rguid1, &IID_IExtractIconW) )
    {
      return CTasksFolder::_GetItemIcon(v10, *v11, v9, rguid1, ppv);
    }
    else if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    {
      pdcm.hwnd = v12;
      if ( v13 )
        pdcm.pcmcb = (IContextMenuCB *)(v13 + 16);
      else
        pdcm.pcmcb = 0LL;
      v15 = *(const ITEMIDLIST **)(v13 + 88);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pidlFolder = v15;
      pdcm.psf = (IShellFolder *)v13;
      pdcm.cidl = a3;
      pdcm.apidl = v14;
      return SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
    }
    else if ( IsEqualGUID(rguid1, &IID_IDataObject) )
    {
      return SHCreateDataObject(*(LPCITEMIDLIST *)(v16 + 88), a3, v17, 0LL, rguid1, ppv);
    }
    else if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
    {
      result = CTasksFolder::_GetItemInfotip(v19, *v18, v22, (unsigned int)v18);
      if ( result >= 0 )
        return CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)v22, rguid1, ppv);
    }
    else if ( IsEqualGUID(rguid1, &IID_IEnumAssocHandlers) )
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
