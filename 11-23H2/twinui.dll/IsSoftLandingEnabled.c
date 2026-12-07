/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 * Callees:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ
 *     ?IsSoftLandingSupported@@YA_NXZ
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

bool __fastcall IsSoftLandingEnabled()
{
  int v0; // ebx
  const unsigned __int16 *v1; // rcx
  CreativeFramework::Policy *v2; // rcx
  CreativeFramework::Policy *v3; // rcx
  const unsigned __int16 *v4; // r8
  int *v5; // r9
  bool v6; // zf
  char v7; // al
  int v8; // ebx

  v0 = 0;
  v1 = (const unsigned __int16 *)(unsigned int)tls_index;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA <= *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                    + (unsigned int)tls_index)
                                                                  + 4LL) )
  {
    goto LABEL_11;
  }
  Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA != -1 )
  {
    goto LABEL_11;
  }
  if ( !IsSoftLandingSupported() )
  {
    goto LABEL_9;
  }
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v2) )
  {
    LOBYTE(v4) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v4)
      && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsTips",
           L"DisableSoftLanding",
           0LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        1u,
        0,
        v5);
    }
    goto LABEL_9;
  }
  v6 = !CreativeFramework::Policy::IsEducationEnvironment(v3);
  v7 = 1;
  if ( !v6 )
  {
LABEL_9:
    v7 = 0;
  }
  `IsSoftLandingEnabled'::`2'::isSupported = v7;
  Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
LABEL_11:
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    LOBYTE(v0) = (unsigned int)RegGetContentDeliveryManagerDWORDWithDefault(v1) != 1;
    v8 = v0 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v8;
  }
  else
  {
    v8 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v8 == 1;
}
