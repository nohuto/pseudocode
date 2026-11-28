/*
 * XREFs of ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B4D30
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B3A48 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int TargetItemForIDList; // ebx
  __int64 v8; // rax
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF
  void *v13; // [rsp+80h] [rbp+Fh] BYREF

  TargetItemForIDList = -2147467262;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_0000010e_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(this[17], a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v10 )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.hwnd = a2;
      if ( this == (LPCITEMIDLIST *)48 )
        pdcm.psf = 0LL;
      else
        pdcm.psf = (IShellFolder *)(this + 4);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (const struct _ITEMIDLIST_RELATIVE **)this - 6,
                            (const struct _ITEMIDLIST_RELATIVE *)*a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v13);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
                              v13,
                              0LL,
                              &BHID_SFUIObject,
                              riid,
                              ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
