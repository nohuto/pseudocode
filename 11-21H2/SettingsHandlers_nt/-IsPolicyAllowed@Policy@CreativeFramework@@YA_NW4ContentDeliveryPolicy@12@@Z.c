/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802233E0
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802232EC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1802229AC (--$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180222C28 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180222EE8 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180223064 (-IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180223114 (-IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x180223218 (-IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180223FD4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_N.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const unsigned __int16 *a3)
{
  char v3; // bl
  char IsEnabled; // al
  bool v5; // zf
  CreativeFramework::Policy *v6; // rcx
  CreativeFramework::Policy *v7; // rcx
  const CHAR *v8; // rdx
  bool v9; // zf
  bool v10; // zf
  CreativeFramework::Policy *v11; // rcx
  CreativeFramework::Policy *v12; // rcx
  CreativeFramework::Policy *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // r8d
  int v16; // eax
  bool v17; // di
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  const wchar_t *v21; // rdx
  wchar_t *v22; // rcx
  const unsigned __int16 *v23; // rdx
  wchar_t *v24; // rcx
  const CHAR *v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int pvData; // [rsp+50h] [rbp+10h] BYREF
  __int64 pcbData; // [rsp+58h] [rbp+18h] BYREF

  v3 = 0;
  if ( a1 > 6 )
  {
    v18 = a1 - 7;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
            return v3;
          v21 = L"DisableSpotlightCollectionOnDesktop";
          v22 = L"AllowSpotlightCollection";
        }
        else
        {
          v21 = L"DisableWindowsSpotlightOnSettings";
          v22 = L"AllowWindowsSpotlightOnSettings";
        }
        LOBYTE(a3) = 1;
        return CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)v22,
                 (const WCHAR *)v21,
                 a3);
      }
      a3 = 0LL;
      v23 = L"DisableSoftLanding";
      v24 = L"AllowWindowsTips";
    }
    else
    {
      LOBYTE(a3) = 1;
      v23 = L"DisableWindowsSpotlightOnActionCenter";
      v24 = L"AllowWindowsSpotlightOnActionCenter";
    }
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)v24,
            (const WCHAR *)v23,
            a3) )
      return v3;
    v5 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v25);
    goto LABEL_43;
  }
  if ( a1 == 6 )
  {
    LOBYTE(a3) = 1;
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
            (const WCHAR *)L"DisableWindowsSpotlightWindowsWelcomeExperience",
            a3) )
      return v3;
    wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>((const WCHAR *)&pcbData, v14, v15);
    LOBYTE(pvData) = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)pcbData + 48LL))(pcbData, &pvData);
    if ( v16 >= 0 )
    {
      v17 = (_BYTE)pvData == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v16);
      v17 = 1;
    }
    if ( pcbData )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pcbData + 16LL))(pcbData);
    v10 = !v17;
    goto LABEL_18;
  }
  if ( a1 > 1 )
  {
    switch ( a1 )
    {
      case 2u:
        return 1;
      case 3u:
        if ( SHWindowsPolicy(POLID_NoLockScreen, a2) || CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v11) )
          return v3;
        v9 = CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v12) == 0;
        break;
      case 4u:
        if ( SHWindowsPolicy(POLID_NoLockScreen, a2) )
          return v3;
        if ( CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v6) )
          return v3;
        if ( CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v7) )
          return v3;
        pvData = 0;
        LODWORD(pcbData) = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\Personalization",
          L"LockScreenOverlaysDisabled",
          0x10u,
          0LL,
          &pvData,
          (LPDWORD)&pcbData);
        if ( pvData )
          return v3;
        pvData = 0;
        LODWORD(pcbData) = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"DisableCAD",
          0x10u,
          0LL,
          &pvData,
          (LPDWORD)&pcbData);
        if ( !pvData )
          goto LABEL_17;
        v9 = !SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v8);
        break;
      default:
        if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                (CreativeFramework::Policy *)L"AllowWindowsTips",
                (const WCHAR *)L"DisableSoftLanding",
                0LL) )
          return v3;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl);
        goto LABEL_9;
    }
    if ( !v9 )
      return v3;
LABEL_17:
    v10 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() == 0;
LABEL_18:
    if ( !v10 )
      return 1;
    return v3;
  }
  if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
          (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
          (const WCHAR *)L"DisableWindowsConsumerFeatures",
          0LL) )
    return v3;
  IsEnabled = CreativeFramework::Policy::IsEnterpriseRemoteSession(v13);
LABEL_9:
  v5 = IsEnabled == 0;
LABEL_43:
  if ( v5 )
    return 1;
  return v3;
}
