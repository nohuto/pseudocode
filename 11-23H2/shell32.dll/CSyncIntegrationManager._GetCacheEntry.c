/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  void *v6; // r12
  struct ISyncStatusCacheEntry *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdi
  signed int LastError; // eax
  DWORD v12; // [rsp+20h] [rbp-10h] BYREF
  void *v13; // [rsp+28h] [rbp-8h]
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+78h] [rbp+48h]
  struct ISyncStatusCacheEntry *v16; // [rsp+80h] [rbp+50h] BYREF

  v15 = a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)*((_QWORD *)this + 22);
  v16 = 0LL;
  v13 = v6;
  v12 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  if ( !Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v12) )
  {
    goto LABEL_13;
  }
  v8 = 0LL;
  if ( *((_QWORD *)this + 13) )
  {
    while ( 1 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v8);
      v9 = v14;
      Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef(&v14);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 136LL))(
             v9,
             v15) )
      {
        break;
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v14);
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 13) )
      {
        goto LABEL_7;
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=((__int64 *)&v16, &v14);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v14);
    v7 = v16;
  }
LABEL_7:
  if ( !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
    __debugbreak();
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v16);
    *a3 = v7;
  }
  else
  {
LABEL_13:
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v16);
  return v3;
}
