/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015159C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x180156010 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180094AC0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014E294 (Concurrency--create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801528A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022B9BC (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v7; // r8d
  wil::details_abi *v8; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rdi
  int v11; // r15d
  int IsAppxTheme; // eax
  Concurrency::task_options *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, BSTR *); // r12
  DWORD LastError; // edi
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  BSTR bstrString; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30[2]; // [rsp+70h] [rbp-90h] BYREF
  const char *v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int16 v33; // [rsp+88h] [rbp-78h]
  _BYTE v34[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35[2]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v36[152]; // [rsp+A8h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  char v38; // [rsp+150h] [rbp+50h] BYREF
  struct DiagnosticsInfo v39; // [rsp+160h] [rbp+60h] BYREF
  __int64 v40; // [rsp+168h] [rbp+68h] BYREF

  *((_BYTE *)this + 764) = 0;
  v40 = 0LL;
  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 25) + 72LL))(
         *((_QWORD *)this + 25),
         a2,
         &v40);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
    v5 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  *(_QWORD *)v30 = retaddr;
  v31 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v32 = 0LL;
  v33 = 721;
  v7 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v26 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                       v34);
    v7 = v26;
  }
  v39.cost = 0;
  LOBYTE(v39.flags) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348AB8,
    0x5273B3u,
    (v7 >> 8) & 1,
    (v7 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v39,
    1,
    3);
  LOBYTE(v8) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v8);
  v10 = ThreadLocalDataCache;
  *(_QWORD *)v27 = ThreadLocalDataCache;
  v28 = 0LL;
  v11 = 0;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v28) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v28) = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v28;
    v11 = HIDWORD(v28);
    v10 = *(struct wil::details_abi::ThreadLocalData **)v27;
  }
  v26 = v40;
  if ( v40 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v26, &v38);
  v4 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v38 )
    {
      v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
      *(_QWORD *)&v29 = this;
      *((_QWORD *)&v29 + 1) = &v40;
      Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___(v35, &v29, (__int64)v13);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v35);
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme);
    wil::details::ReportFeatureError(
      (wil::details *)v4,
      (__int64)v27,
      (struct wil::ThreadErrorContext *)0x5273B3,
      (const struct wil::FailureInfo *)v30);
  }
  if ( v10 )
    *((_DWORD *)v10 + 4) = v11;
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v4);
    if ( bstrString )
      SysFreeString(bstrString);
    v14 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v4;
  }
  v15 = v40;
  v16 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v40 + 280LL);
  if ( bstrString )
  {
    LastError = GetLastError();
    SysFreeString(bstrString);
    SetLastError(LastError);
  }
  bstrString = 0LL;
  v18 = v16(v15, 0xFFFFFFFFLL, &bstrString);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v18);
    if ( bstrString )
      SysFreeString(bstrString);
    v19 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v4;
  }
  *((_BYTE *)this + 763) = 1;
  v20 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 25) + 144LL))(*((_QWORD *)this + 25), bstrString);
  v4 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v20);
    if ( bstrString )
      SysFreeString(bstrString);
    v21 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v4;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(
          *((_QWORD *)this + 25),
          *((_QWORD *)this + 27),
          1LL);
  v4 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v22);
    if ( bstrString )
      SysFreeString(bstrString);
    v23 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return v4;
  }
  if ( bstrString )
    SysFreeString(bstrString);
  v24 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
