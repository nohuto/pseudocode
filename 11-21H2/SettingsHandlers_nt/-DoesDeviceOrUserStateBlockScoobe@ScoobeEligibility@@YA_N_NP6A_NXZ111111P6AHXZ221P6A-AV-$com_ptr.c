/*
 * XREFs of ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ@Z @ 0x1800AD070
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__&_bool_::Run @ 0x1800AEE20 (wil--details--functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__-_bool_--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??$ScoobeDeviceOrUserStateEligibility@_N_NAEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@ScoobeEligibilityTelemetry@@SAX$$QEA_N0AEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@Z @ 0x1800AB94C (--$ScoobeDeviceOrUserStateEligibility@_N_NAEA_NAEAW4TemporarilyBlockingStates@Details@ScoobeElig.c)
 *     ??$ScoobeDeviceOrUserStateEligibility@_N_N_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@ScoobeEligibilityTelemetry@@SAX$$QEA_N00AEAW4TemporarilyBlockingStates@Details@ScoobeEligibility@@@Z @ 0x1800ABA80 (--$ScoobeDeviceOrUserStateEligibility@_N_N_NAEAW4TemporarilyBlockingStates@Details@ScoobeEligibi.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityAdditionalExclusions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800AD630 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityAdditio.c)
 *     ?IsCompanionDeviceAccount@Details@ScoobeEligibility@@YA_NXZ @ 0x1800AE3C4 (-IsCompanionDeviceAccount@Details@ScoobeEligibility@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
char __fastcall ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(
        bool a1,
        unsigned __int8 (*a2)(void),
        unsigned __int8 (*a3)(void),
        unsigned __int8 (*a4)(void),
        unsigned __int8 (*a5)(void),
        unsigned __int8 (*a6)(void),
        char a7,
        char a8,
        unsigned int (*a9)(void),
        unsigned int (*a10)(void),
        unsigned int (*a11)(void),
        unsigned __int8 (*a12)(void),
        void (__fastcall *a13)(ScoobeEligibility::Details **))
{
  unsigned __int8 (*v17)(void); // rsi
  __int64 v18; // rdx
  int v19; // eax
  bool v20; // di
  char *v22; // r8
  char *v23; // rdx
  char *v24; // rcx
  int v25; // edi
  int v26; // eax
  ScoobeEligibility::Details *v27; // rcx
  bool v28; // zf
  char v29; // al
  unsigned int v30; // r8d
  struct wil::details::IFunctorHost *v31; // r8
  int v32; // eax
  bool v33; // sf
  int v34; // [rsp+20h] [rbp-258h]
  char v35[8]; // [rsp+40h] [rbp-238h] BYREF
  char v36; // [rsp+48h] [rbp-230h] BYREF
  char v37; // [rsp+49h] [rbp-22Fh] BYREF
  char v38[6]; // [rsp+4Ah] [rbp-22Eh] BYREF
  ScoobeEligibility::Details *v39; // [rsp+50h] [rbp-228h] BYREF
  unsigned __int8 (*v40)(void); // [rsp+58h] [rbp-220h] BYREF
  __int64 v41; // [rsp+60h] [rbp-218h]
  unsigned __int8 (*v42)(void); // [rsp+68h] [rbp-210h]
  unsigned int (*v43)(void); // [rsp+70h] [rbp-208h]
  unsigned int (*v44)(void); // [rsp+78h] [rbp-200h]
  unsigned int (*v45)(void); // [rsp+80h] [rbp-1F8h]
  unsigned __int8 (*v46)(void); // [rsp+88h] [rbp-1F0h] BYREF
  _QWORD v47[3]; // [rsp+90h] [rbp-1E8h] BYREF
  _QWORD v48[3]; // [rsp+A8h] [rbp-1D0h] BYREF
  struct DiagnosticsInfo v49; // [rsp+C0h] [rbp-1B8h] BYREF
  const char *v50; // [rsp+C8h] [rbp-1B0h]
  __int64 v51; // [rsp+D0h] [rbp-1A8h]
  __int16 v52; // [rsp+D8h] [rbp-1A0h]
  _BYTE v53[8]; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-190h]
  int v55; // [rsp+F4h] [rbp-184h]
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp-168h] BYREF
  char v57; // [rsp+228h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v35[0] = a1;
  v40 = a2;
  v47[2] = a3;
  v47[0] = a4;
  v46 = a5;
  v42 = a6;
  v43 = a9;
  v44 = a10;
  v45 = a11;
  v17 = a12;
  v41 = (__int64)a12;
  a13(&v39);
  if ( v39 )
  {
    LOBYTE(v18) = a1;
    v19 = (*(__int64 (__fastcall **)(ScoobeEligibility::Details *, __int64, char *))(*(_QWORD *)v39 + 56LL))(
            v39,
            v18,
            &v36);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        574LL,
        (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v19,
        v34);
    v20 = v36 != 0;
    if ( v39 )
      (*(void (**)(void))(*(_QWORD *)v39 + 16LL))();
    return v20;
  }
  LODWORD(v40) = 0;
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\LogonStats",
              (const WCHAR *)L"ScoobeBlocked",
              (int *)&v39) >= 0
    && (_DWORD)v39 )
  {
    v35[0] = 1;
    v36 = 1;
    v22 = v35;
    v23 = &v36;
    v24 = &v37;
LABEL_9:
    v37 = 0;
    ScoobeEligibilityTelemetry::ScoobeDeviceOrUserStateEligibility<bool,bool,bool,enum ScoobeEligibility::Details::TemporarilyBlockingStates &>(
      v24,
      v23,
      v22,
      (int *)&v40);
    return 1;
  }
  if ( !a1 )
  {
    v37 = 0;
    v35[0] = 1;
    v36 = 1;
    ScoobeEligibilityTelemetry::ScoobeDeviceOrUserStateEligibility<bool,bool,bool,enum ScoobeEligibility::Details::TemporarilyBlockingStates &>(
      &v36,
      v35,
      &v37,
      (int *)&v40);
    return 0;
  }
  v25 = v17() == 0 ? 2 : 0;
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserProfileEngagement",
              (const WCHAR *)L"ScoobeSystemSettingEnabled",
              (int *)&v39) < 0
    || (v26 = 1, (_DWORD)v39) )
  {
    v26 = 0;
  }
  LODWORD(v40) = v25 | v26;
  if ( v25 | v26 )
  {
    v35[0] = 0;
    v36 = 0;
    v22 = &v37;
    v23 = v35;
    v24 = &v36;
    goto LABEL_9;
  }
  LODWORD(v39) = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v39) >= 0
    && (v27 = (ScoobeEligibility::Details *)(unsigned int)v39, (((_DWORD)v39 - 2) & 0xFFFFFFFC) == 0)
    && (_DWORD)v39 != 4
    || ScoobeEligibility::Details::IsCompanionDeviceAccount(v27)
    || (VersionInformation.dwOSVersionInfoSize = 284,
        memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL),
        GetVersionExW(&VersionInformation))
    && (v57 & 0x40) != 0
    || a2()
    || a3()
    || a4()
    || a5()
    || v42()
    || v43()
    || v44()
    || (v28 = v45() == 0, v29 = 0, !v28) )
  {
    v29 = 1;
  }
  v38[0] = v29;
  v48[0] = v38;
  v48[1] = &a7;
  v48[2] = &a8;
  v49 = (struct DiagnosticsInfo)retaddr;
  v50 = "internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h";
  v51 = 0LL;
  v52 = 610;
  v30 = `wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityAdditionalExclusions>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityAdditionalExclusions>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v41 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeEligibilityAdditionalExclusions>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityAdditionalExclusions>::GetImpl'::`2'::impl,
                       &v46);
    v30 = v41;
  }
  LODWORD(v39) = 0;
  BYTE4(v39) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803488D8,
    0x1A08E9Bu,
    (v30 >> 8) & 1,
    (v30 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v39,
    1,
    3);
  v47[0] = &wil::details::functor_wrapper_void<_lambda_65ffcd083ebe41f63666ca380072bc47_ &>::`vftable';
  v47[1] = v48;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v53, 27299483, &v49);
  wil::details::RunFunctor((wil::details *)v47, (struct wil::details::IFunctor *)v53, v31);
  if ( v54 )
    *(_DWORD *)(v54 + 16) = v55;
  if ( v38[0] )
  {
    LODWORD(v39) = 1;
    v32 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\LogonStats",
            (const WCHAR *)L"ScoobeBlocked",
            4u,
            (BYTE *)&v39,
            4u);
    v33 = v32 < 0;
    if ( v32 > 0 )
    {
      v32 = (unsigned __int16)v32 | 0x80070000;
      v33 = v32 < 0;
    }
    if ( v33 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12D,
        (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v32);
  }
  v37 = 0;
  v35[0] = v38[0] == 0;
  ScoobeEligibilityTelemetry::ScoobeDeviceOrUserStateEligibility<bool,bool,bool &,enum ScoobeEligibility::Details::TemporarilyBlockingStates &>(
    v35,
    &v37,
    v38,
    (int *)&v40);
  return v38[0];
}
