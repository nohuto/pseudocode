/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18024E2F8
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800A9E30 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800AA058 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AA7C0 (-get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AA7F0 (-get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x1800F8050 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18012DA70 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012E7D0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012E850 (-get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180184148 (-IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18018AB20 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18024D8FC (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x18024DEA8 (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18024DF48 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18024DFD4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18024E3D0 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(CreativeFramework::Policy *a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  char IsAllowedByCloudContentPolicy; // bl
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v3 = (unsigned int)a1;
  if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1)
    || (LOBYTE(v5) = 1,
        (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                                           L"DisableWindowsSpotlightFeatures",
                                           v5)) != 0)
    && (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsPolicyAllowed(v3)) != 0 )
  {
    wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>(
      (const WCHAR *)&v11,
      v4,
      (unsigned int)v5);
    LOBYTE(v10) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v10);
    if ( v7 >= 0 )
    {
      IsAllowedByCloudContentPolicy = (_BYTE)v10 == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x146,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v7);
      IsAllowedByCloudContentPolicy = 1;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
    if ( IsAllowedByCloudContentPolicy && v3 == 1 )
      return (unsigned int)CreativeFramework::Policy::GetStorePolicy() == 3;
  }
  return IsAllowedByCloudContentPolicy;
}
