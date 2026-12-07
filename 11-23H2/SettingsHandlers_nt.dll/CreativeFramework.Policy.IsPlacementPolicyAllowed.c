/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(CreativeFramework::Policy *a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r8
  const CHAR *v5; // rdx
  bool IsAllowedByCloudContentPolicy; // bl
  const unsigned __int16 *v7; // r8
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v3 = (unsigned int)a1;
  if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1)
    || (LOBYTE(v4) = 1,
        IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                          (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                                          L"DisableWindowsSpotlightFeatures",
                                          v4))
    && (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsPolicyAllowed(v3, v5, v7)) )
  {
    wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)&v12);
    LOBYTE(v11) = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11);
    if ( v8 >= 0 )
    {
      IsAllowedByCloudContentPolicy = (_BYTE)v11 == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        326LL,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v8);
      IsAllowedByCloudContentPolicy = 1;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v12);
    if ( IsAllowedByCloudContentPolicy && v3 == 1 )
    {
      return (unsigned int)CreativeFramework::Policy::GetStorePolicy() == 3;
    }
  }
  return IsAllowedByCloudContentPolicy;
}
