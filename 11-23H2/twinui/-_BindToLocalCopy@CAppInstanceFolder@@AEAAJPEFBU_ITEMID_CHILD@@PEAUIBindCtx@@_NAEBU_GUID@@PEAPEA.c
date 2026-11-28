/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802F47EC
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1A10 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F4C00 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18027FE08 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x1802F3254 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F349C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     IPropertyStore_GetString @ 0x1803F5B40 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1803F5BC8 (IPropertyStore_GetUInt32.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803FE72C (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        char a4,
        const struct _GUID *riid,
        void **ppv)
{
  int SyncEventForDownload; // edi
  char *v10; // rbx
  DWORD v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  DWORD FileAttributesFromSFGAOFlags; // eax
  void *v15; // rcx
  struct IShellItem *v16; // rcx
  void *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+38h] BYREF

  ppvItem = 0LL;
  SyncEventForDownload = SHCreateItemWithParent(
                           0LL,
                           (IShellFolder *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
  if ( SyncEventForDownload >= 0 )
  {
    hHandle = 0LL;
    SyncEventForDownload = _GetSyncEventForDownload(
                             ppvItem,
                             &PKEY_AppToAppItemLocalFileName,
                             L"StreamSync",
                             0,
                             &hHandle);
    v10 = (char *)hHandle;
    if ( SyncEventForDownload >= 0 )
    {
      SyncEventForDownload = -2147467259;
      v11 = WaitForSingleObject(hHandle, -(a4 != 0));
      if ( v11 == 258 )
      {
        SyncEventForDownload = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v11 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 (__int64)a2,
                                 v12,
                                 &v23);
        if ( SyncEventForDownload >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(v23, &PKEY_AppToAppItemLocalFileName, &pv);
          if ( SyncEventForDownload >= 0 )
          {
            SyncEventForDownload = IPropertyStore_GetUInt32(v23, v13, &v22);
            if ( SyncEventForDownload >= 0 )
            {
              v18 = 0LL;
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(v22);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       (PCWSTR)pv,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &v18);
              if ( SyncEventForDownload >= 0 )
                SyncEventForDownload = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v18 + 24LL))(
                                         v18,
                                         a3,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              v15 = v18;
              if ( v18 )
              {
                v18 = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      }
    }
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
  }
  v16 = ppvItem;
  if ( ppvItem )
  {
    ppvItem = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)SyncEventForDownload;
}
