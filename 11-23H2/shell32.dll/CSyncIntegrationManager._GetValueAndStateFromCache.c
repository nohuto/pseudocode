/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  int CacheEntry; // edi
  struct ISyncStatusCacheEntry *v11; // rbx
  struct ISyncStatusCacheEntry *v13; // [rsp+30h] [rbp-38h] BYREF
  enum PSC_STATE v14; // [rsp+38h] [rbp-30h] BYREF
  int v15; // [rsp+3Ch] [rbp-2Ch] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a5 )
  {
    *a5 = PSC_DIRTY;
  }
  v13 = 0LL;
  v14 = PSC_DIRTY;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v13);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v13) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
    {
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v13);
  if ( CacheEntry >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v13);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v13);
    if ( !CacheEntry )
    {
      v11 = v13;
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, struct _GUID *))(*(_QWORD *)v13 + 120LL))(v13, &v16);
      if ( CSyncIntegrationManager::_IsAnyProviderEnabled(this, &v16, (enum SYNCSTATUS_PROVIDER_STATE *)&v15) )
      {
        if ( v15 != 1 && !IsEqualGUID(&v16, &GUID_NULL) )
        {
          (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 112LL))(v11);
        }
        CacheEntry = (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *))(*(_QWORD *)v11 + 72LL))(
                       v11,
                       a3,
                       a4,
                       &v14);
        if ( CacheEntry >= 0 && a6 )
        {
          CacheEntry = (**(__int64 (__fastcall ***)(struct ISyncStatusCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v11)(
                         v11,
                         &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                         a6);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v13);
    if ( CacheEntry >= 0 && a5 )
    {
      *a5 = v14;
    }
  }
  return (unsigned int)CacheEntry;
}
