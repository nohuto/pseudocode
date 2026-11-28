/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803A85CC
 * Callers:
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x180116750 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A1050 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803A9420 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803A86C0 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803A8C88 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18041FF20 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041FF88 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x180426C08 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180426D64 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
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
  __int64 v8; // rdx
  bool v9; // zf
  char v10; // al
  int v11; // ebx

  v0 = 0;
  v1 = (const unsigned __int16 *)(unsigned int)tls_index;
  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA <= *(_DWORD *)(v2 + 4) )
    goto LABEL_11;
  Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA != -1 )
    goto LABEL_11;
  if ( !IsSoftLandingSupported() )
    goto LABEL_9;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v3) )
  {
    LOBYTE(v5) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v5,
           v6)
      && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsTips",
           L"DisableSoftLanding",
           0LL,
           v7) )
    {
      LOBYTE(v8) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        v8,
        0LL);
    }
    goto LABEL_9;
  }
  v9 = !CreativeFramework::Policy::IsEducationEnvironment(v4);
  v10 = 1;
  if ( !v9 )
LABEL_9:
    v10 = 0;
  `IsSoftLandingEnabled'::`2'::isSupported = v10;
  Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
LABEL_11:
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    LOBYTE(v0) = RegGetContentDeliveryManagerDWORDWithDefault(v1, v2) != 1;
    v11 = v0 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v11;
  }
  else
  {
    v11 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v11 == 1;
}
