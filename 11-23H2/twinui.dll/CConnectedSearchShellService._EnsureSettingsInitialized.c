/*
 * XREFs of ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIGeolocator@Geolocation@Devices@1@@Z
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureSettingsInitialized(CConnectedSearchShellService *this)
{
  int HomeRegion; // edi
  char v3; // cl
  int v4; // eax
  volatile int *v5; // rdx
  unsigned __int16 *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-48h] BYREF
  struct CConnectedSearchTransport *v11; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]

  HomeRegion = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( HomeRegion >= 0 && !*((_BYTE *)this + 632) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 78);
    v3 = *((_BYTE *)this + 632);
    v12 = (RTL_SRWLOCK *)((char *)this + 624);
    if ( v3 )
    {
LABEL_14:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
      return (unsigned int)HomeRegion;
    }
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    HomeRegion = CConnectedSearchShellService::GetHomeRegion(
                   (CConnectedSearchShellService *)((char *)this + 120),
                   (char **)&v7);
    if ( HomeRegion < 0
      || (v10 = v7,
          v11 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33),
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 82),
          HomeRegion = Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
                         (CSettingsManager **)this + 82,
                         &v11,
                         (const unsigned __int16 **)&v10),
          HomeRegion < 0) )
    {
LABEL_13:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Devices.Geolocation.Geolocator",
      0x27u,
      0x26u);
    v4 = Windows::Foundation::ActivateInstance<Windows::Devices::Geolocation::IGeolocator>(v14, (_QWORD *)this + 74);
    v14 = 0LL;
    HomeRegion = v4;
    if ( v4 < 0 )
    {
      if ( v4 == -2147221164 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
LABEL_11:
        HomeRegion = CConnectedSearchShellService::_UpdateNetworkCostType(this, v5);
      }
    }
    else
    {
      HomeRegion = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 74) + 56LL))(
                     *((_QWORD *)this + 74),
                     0LL);
      if ( HomeRegion >= 0 )
      {
        goto LABEL_11;
      }
    }
    *((_BYTE *)this + 632) = HomeRegion >= 0;
    goto LABEL_13;
  }
  return (unsigned int)HomeRegion;
}
