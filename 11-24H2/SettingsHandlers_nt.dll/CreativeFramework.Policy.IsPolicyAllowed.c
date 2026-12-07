/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callees:
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const unsigned __int16 *a3)
{
  char v3; // bl
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  CreativeFramework::Policy *v6; // rcx
  const CHAR *v7; // rdx
  CreativeFramework::Policy *v8; // rcx
  const unsigned __int16 *v9; // r8
  bool IsAllowedByGroupPolicy; // al
  bool v11; // zf
  CreativeFramework::Policy *v12; // rcx
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  const WCHAR *v18; // rdx
  wchar_t *v19; // rcx
  const WCHAR *v20; // rdx
  wchar_t *v21; // rcx
  const CHAR *v22; // rdx
  int v23; // eax
  bool v24; // di
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v27; // [rsp+30h] [rbp+8h] BYREF
  __int64 v28; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a1 > 5 )
  {
    v14 = a1 - 6;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 != 1 )
            {
              return v3;
            }
            v18 = L"DisableSpotlightCollectionOnDesktop";
            v19 = L"AllowSpotlightCollection";
          }
          else
          {
            v18 = L"DisableWindowsSpotlightOnSettings";
            v19 = L"AllowWindowsSpotlightOnSettings";
          }
          LOBYTE(a3) = 1;
          return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v19, v18, a3);
        }
        a3 = 0LL;
        v20 = L"DisableSoftLanding";
        v21 = L"AllowWindowsTips";
      }
      else
      {
        LOBYTE(a3) = 1;
        v20 = L"DisableWindowsSpotlightOnActionCenter";
        v21 = L"AllowWindowsSpotlightOnActionCenter";
      }
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v21, v20, a3) )
      {
        return v3;
      }
      v11 = !CreativeFramework::Policy::IsAllowedByGroupPolicy(POLID_DisableNotificationCenter, v22);
    }
    else
    {
      LOBYTE(a3) = 1;
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
              (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
              L"DisableWindowsSpotlightWindowsWelcomeExperience",
              a3) )
      {
        return v3;
      }
      wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>((const WCHAR *)&v28);
      v27 = 0;
      v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 48LL))(v28, &v27);
      if ( v23 >= 0 )
      {
        v24 = v27 == 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          246LL,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)v23);
        v24 = 1;
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
      v11 = !v24;
    }
    goto LABEL_37;
  }
  if ( a1 == 5 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsTips",
           L"DisableSoftLanding",
           0LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        1u,
        0,
        v13);
    }
    return v3;
  }
  if ( !a1 || (v4 = a1 - 1) == 0 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
           L"DisableWindowsConsumerFeatures",
           0LL)
      && !CreativeFramework::Policy::IsEnterpriseRemoteSession(v12) )
    {
      return 1;
    }
    return v3;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return 1;
  }
  v6 = (CreativeFramework::Policy *)(v5 - 1);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 1
      || !CreativeFramework::Policy::IsUserLockScreenAllowed(v6, a2)
      || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                         L"LockScreenOverlaysDisabled",
                         0LL) )
    {
      return v3;
    }
    if ( !(unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                          L"DisableCAD",
                          0LL) )
    {
      goto LABEL_14;
    }
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsAllowedByGroupPolicy(
                               &POLID_DisableLockScreenAppNotifications,
                               v7);
  }
  else
  {
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsUserLockScreenAllowed(v6, a2);
  }
  if ( !IsAllowedByGroupPolicy )
  {
    return v3;
  }
LABEL_14:
  v11 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v8, (__int64)v7, v9) == 0;
LABEL_37:
  if ( !v11 )
  {
    return 1;
  }
  return v3;
}
