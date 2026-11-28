/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180156B50
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180155A04 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180155A68 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F9DDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationR.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180150740 (-AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserv.c)
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1801508B0 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180151A58 (-EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z @ 0x180155880 (-LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801589FC (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(
        SystemSettings::Personalization::ThemeHelper *this)
{
  RTL_SRWLOCK *v2; // rdi
  int v3; // eax
  unsigned int v4; // esi
  unsigned int v6; // r8d
  volatile signed __int64 *v7; // rdx
  signed __int64 v8; // rcx
  bool v9; // zf
  signed __int64 v10; // rax
  signed __int32 v11; // eax
  volatile signed __int64 *v12; // rdx
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  signed __int32 v15; // eax
  volatile signed __int64 *v16; // rdx
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  signed __int32 v19; // eax
  int Size; // eax
  volatile signed __int64 *v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+4Ch] [rbp-B4h]
  int v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int64 *v25; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int64 *v26; // [rsp+60h] [rbp-A0h] BYREF
  signed __int32 v27; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v28[4]; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+90h] [rbp-70h]
  int *v30; // [rsp+98h] [rbp-68h]
  int *v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h] BYREF
  char v33; // [rsp+ACh] [rbp-54h]
  int v34; // [rsp+D0h] [rbp-30h] BYREF
  const char *v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  char v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  _BYTE v39[152]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v40; // [rsp+190h] [rbp+90h]
  __int128 v41; // [rsp+198h] [rbp+98h]
  __int64 v42; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  AcquireSRWLockExclusive((PSRWLOCK)this + 26);
  *(_QWORD *)v24 = v2;
  v3 = SystemSettings::Personalization::ThemeHelper::EnsureCollectionsCreatedAndEmpty(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x306,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
LABEL_3:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v4;
  }
  v28[1] = 0LL;
  v28[2] = v28;
  v28[3] = 0LL;
  v29 = 0;
  v30 = &v34;
  v31 = &v32;
  v32 = 0;
  v33 = 0;
  v37 = 0;
  v34 = 0;
  v35 = "ThemeCollectionLoadActivity";
  v36 = 0LL;
  v38 = 1LL;
  v40 = 0LL;
  memset_0(v39, 0, sizeof(v39));
  v41 = 0LL;
  v42 = 0LL;
  v28[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v28);
  v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v21 = *(volatile signed __int64 **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetCachedFeatureEnabledState(
                                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl,
                                         &v27);
    v6 = (unsigned int)v21;
  }
  v22 = 1;
  v23 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B0F0,
    0x1CF96CAu,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v22,
    1,
    3);
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 23);
  v21 = v7;
  if ( v7 )
  {
    v8 = *((_QWORD *)v7 + 10);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v10 = _InterlockedCompareExchange64(v7 + 10, v8 + 1, v8);
        v9 = v8 == v10;
        v8 = v10;
        if ( !v9 )
          continue;
      }
      goto LABEL_16;
    }
    do
      v11 = *(_DWORD *)(2 * v8 + 0x10);
    while ( v11 != 0x7FFFFFFF
         && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v8 + 16), v11 + 1, v11) );
  }
LABEL_16:
  SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
    (__int64 **)this,
    &v21,
    2,
    4,
    6);
  v12 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  v25 = v12;
  if ( v12 )
  {
    v13 = *((_QWORD *)v12 + 10);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = _InterlockedCompareExchange64(v12 + 10, v13 + 1, v13);
        v9 = v13 == v14;
        v13 = v14;
        if ( !v9 )
          continue;
      }
      goto LABEL_24;
    }
    do
      v15 = *(_DWORD *)(2 * v13 + 0x10);
    while ( v15 != 0x7FFFFFFF
         && v15 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v13 + 16), v15 + 1, v15) );
  }
LABEL_24:
  SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
    (__int64 **)this,
    &v25,
    0x7FFFFFFF,
    0x7FFFFFFF,
    0x7FFFFFFF);
  v16 = (volatile signed __int64 *)*((_QWORD *)this + 22);
  v26 = v16;
  if ( v16 )
  {
    v17 = *((_QWORD *)v16 + 10);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = _InterlockedCompareExchange64(v16 + 10, v17 + 1, v17);
        v9 = v17 == v18;
        v17 = v18;
        if ( !v9 )
          continue;
      }
      goto LABEL_32;
    }
    do
      v19 = *(_DWORD *)(2 * v17 + 0x10);
    while ( v19 != 0x7FFFFFFF
         && v19 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v17 + 16), v19 + 1, v19) );
  }
LABEL_32:
  SystemSettings::Personalization::ThemeHelper::AddThemesToCollection((__int64)this, &v26);
  if ( !*((_BYTE *)this + 764) )
  {
    v24[0] = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 22),
             v24);
    v4 = Size;
    if ( Size < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)Size);
      v28[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v28);
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
      goto LABEL_3;
    }
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
      (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v28,
      v24[0]);
    *((_BYTE *)this + 764) = 1;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v28,
    0);
  v28[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v28);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
