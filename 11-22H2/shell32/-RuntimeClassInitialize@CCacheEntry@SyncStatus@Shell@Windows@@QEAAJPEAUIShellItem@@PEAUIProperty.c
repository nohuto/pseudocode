/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1806A0A24
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18069F94C (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A5BFA (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  __int64 *v6; // rbx
  struct IBindCtx *v7; // rdx
  const struct _GUID *v8; // r8
  HRESULT UnaliasedItem; // ebx
  __int64 *v10; // rdi
  __int64 *v11; // rcx
  HRESULT v12; // eax
  HRESULT (__stdcall *QueryInterface)(IPropertyStore *, const IID *const, void **); // rbx
  const struct _tagpropertykey near *const *v14; // rsi
  __int64 v15; // rbp
  __int128 v16; // xmm0
  __int64 v17; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-78h] BYREF
  __int64 v20; // [rsp+38h] [rbp-70h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-68h] BYREF
  __int128 v22; // [rsp+58h] [rbp-50h] BYREF
  int v23; // [rsp+68h] [rbp-40h]

  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_QWORD *)this + 11) = GetTickCount64();
  punk = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&punk, &v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  UnaliasedItem = GetUnaliasedItem(a2, v7, v8, (void **)v6);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 5);
    if ( UnaliasedItem >= 0 )
    {
      v10 = (__int64 *)((char *)this + 16);
      v11 = (__int64 *)((char *)this + 16);
      if ( a3 )
      {
        QueryInterface = a3->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v11);
        v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, char *))QueryInterface)(
                a3,
                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                (char *)this + 16);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v11);
        v12 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 2);
      }
      UnaliasedItem = v12;
      if ( v12 >= 0 )
      {
        pvar.vt = 0;
        v14 = &g_rgSyncStatusPropKeys;
        v15 = 6LL;
        do
        {
          v16 = *(_OWORD *)v14;
          v17 = *v10;
          v23 = *((_DWORD *)v14 + 4);
          v22 = v16;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v17 + 88LL))(
            v17,
            &v22,
            &pvar,
            2LL);
          v14 = (const struct _tagpropertykey near *const *)((char *)v14 + 20);
          --v15;
        }
        while ( v15 );
        PropVariantClear(&pvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}
