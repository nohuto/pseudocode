/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180046340
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x180044B68 (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800441C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  HRESULT v12; // eax
  const struct _tagpropertykey near *const *v13; // rdi
  __int64 v14; // rsi
  __int128 v15; // xmm0
  __int64 v16; // rcx
  HRESULT (__stdcall *QueryInterface)(IPropertyStore *, const IID *const, void **); // rdi
  IUnknown *punk; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-70h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-68h] BYREF
  __int128 v22; // [rsp+58h] [rbp-50h] BYREF
  int v23; // [rsp+68h] [rbp-40h]

  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_QWORD *)this + 11) = GetTickCount64();
  punk = 0LL;
  v6 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&punk, v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  UnaliasedItem = GetUnaliasedItem(a2, v7, v8, (void **)v6);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 5);
    if ( UnaliasedItem >= 0 )
    {
      v10 = (_QWORD *)((char *)this + 16);
      v11 = *((_QWORD *)this + 2);
      if ( a3 )
      {
        QueryInterface = a3->lpVtbl->QueryInterface;
        if ( v11 )
        {
          *v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, char *))QueryInterface)(
                a3,
                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                (char *)this + 16);
      }
      else
      {
        if ( v11 )
        {
          *v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 2);
      }
      UnaliasedItem = v12;
      if ( v12 >= 0 )
      {
        pvar.vt = 0;
        v13 = &g_rgSyncStatusPropKeys;
        v14 = 6LL;
        do
        {
          v15 = *(_OWORD *)v13;
          v16 = *((_QWORD *)this + 2);
          v23 = *((_DWORD *)v13 + 4);
          v22 = v15;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v16 + 88LL))(
            v16,
            &v22,
            &pvar,
            2LL);
          v13 = (const struct _tagpropertykey near *const *)((char *)v13 + 20);
          --v14;
        }
        while ( v14 );
        PropVariantClear(&pvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}
