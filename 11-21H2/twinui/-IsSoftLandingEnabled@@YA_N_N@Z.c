/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AB578
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A4FE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803AC3C0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803AC7E0 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803AB66C (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803ABC18 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18041CD24 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041CD8C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1804229E0 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180422BD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_N.c)
 */

bool __fastcall IsSoftLandingEnabled()
{
  int v0; // ebx
  const unsigned __int16 *v1; // rcx
  __int64 v2; // rdx
  CreativeFramework::Policy *v3; // rcx
  CreativeFramework::Policy *v4; // rcx
  const unsigned __int16 *v5; // r8
  bool v6; // r9
  bool v7; // r9
  bool v8; // zf
  char v9; // al
  int v10; // ebx

  v0 = 0;
  v1 = (const unsigned __int16 *)(unsigned int)tls_index;
  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v3)
        && ((LOBYTE(v5) = 1,
             !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                L"DisableWindowsSpotlightFeatures",
                v5,
                v6))
         || !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
               (CreativeFramework::Policy *)L"AllowWindowsTips",
               L"DisableSoftLanding",
               0LL,
               v7)
         || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl))
        || (v8 = !CreativeFramework::Policy::IsEducationEnvironment(v4), v9 = 1, !v8) )
      {
        v9 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v9;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    LOBYTE(v0) = RegGetContentDeliveryManagerDWORDWithDefault(v1, v2) != 1;
    v10 = v0 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v10;
  }
  else
  {
    v10 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v10 == 1;
}
