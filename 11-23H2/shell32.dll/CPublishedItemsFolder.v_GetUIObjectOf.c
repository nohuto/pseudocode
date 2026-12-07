/*
 * XREFs of ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHCreateDataObject
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CPublishedItemsFolder::v_GetUIObjectOf(
        CPublishedItemsFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int TargetItemForIDList; // ebx
  __int64 v9; // r10
  LPCITEMIDLIST *v10; // r11
  HWND v12; // r8
  IShellFolder *v13; // r10
  LPCITEMIDLIST *v14; // r11
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF
  void *v17; // [rsp+80h] [rbp+Fh] BYREF

  *ppv = 0LL;
  TargetItemForIDList = -2147467262;
  if ( IsEqualGUID(riid, &GUID_0000010e_0000_0000_c000_000000000046) )
  {
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v9 + 136), a3, v10, 0LL, riid, ppv);
  }
  if ( a3 == 1 )
  {
    if ( IsEqualGUID(riid, &IID_IContextMenu) )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.hwnd = v12;
      if ( v13 == (IShellFolder *)48 )
      {
        pdcm.psf = 0LL;
      }
      else
      {
        pdcm.psf = v13 + 4;
      }
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.cidl = 1;
      pdcm.apidl = v14;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (const struct _ITEMIDLIST_RELATIVE **)&v13[-6],
                            (ITEMIDLIST *)*v14,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v17);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, struct _GUID *, void **))(*(_QWORD *)v17 + 24LL))(
                              v17,
                              0LL,
                              &BHID_SFUIObject,
                              riid,
                              ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
