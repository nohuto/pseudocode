/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18004497C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180044640 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180039228 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180044DF8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800450B4 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180045328 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v12; // rax
  struct ISyncStatusCacheEntry *v14; // [rsp+30h] [rbp-38h] BYREF
  enum PSC_STATE v15; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Ch] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v14 = 0LL;
  v15 = PSC_DIRTY;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v14) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
  if ( CacheEntry >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v14);
    if ( !CacheEntry )
    {
      v11 = v14;
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, struct _GUID *))(*(_QWORD *)v14 + 120LL))(v14, &v17);
      if ( CSyncIntegrationManager::_IsAnyProviderEnabled(this, &v17, (enum SYNCSTATUS_PROVIDER_STATE *)&v16) )
      {
        if ( v16 != 1 )
        {
          v12 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v12 = *(_QWORD *)v17.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v12 )
            (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 112LL))(v11);
        }
        CacheEntry = (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *))(*(_QWORD *)v11 + 72LL))(
                       v11,
                       a3,
                       a4,
                       &v15);
        if ( CacheEntry >= 0 && a6 )
          CacheEntry = (**(__int64 (__fastcall ***)(struct ISyncStatusCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v11)(
                         v11,
                         &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                         a6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
    if ( CacheEntry >= 0 && a5 )
      *a5 = v15;
  }
  return (unsigned int)CacheEntry;
}
