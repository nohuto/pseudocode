/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180149C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010B610 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@detai.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AAE0 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AEA4 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(IAgileReference **this)
{
  char *v2; // rbx
  HSTRING v3; // rdi
  __int64 v4; // rcx
  int ActivationFactory; // eax
  unsigned int v6; // edi
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, _DWORD *, IAgileReference **); // r14
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  __int64 *v12; // rbx
  HRESULT Instance; // eax
  int v14; // eax
  __int64 v15; // rcx
  HRESULT AgileReference; // eax
  unsigned __int32 v17; // ebx
  unsigned int v18; // r8d
  unsigned __int8 AppsUseLightMode; // bl
  IUnknown *pUnk; // [rsp+40h] [rbp-19h] BYREF
  int v21; // [rsp+48h] [rbp-11h] BYREF
  char v22; // [rsp+4Ch] [rbp-Dh]
  __int128 v23; // [rsp+50h] [rbp-9h] BYREF
  HSTRING string; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (char *)(this + 21);
  if ( WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 )
  {
    *(_QWORD *)v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, v2);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v6;
  }
  v8 = *(_QWORD *)v2;
  v9 = *(void (__fastcall **)(__int64, _DWORD *, IAgileReference **))(**(_QWORD **)v2 + 80LL);
  *(_QWORD *)&v23 = this;
  *((_QWORD *)&v23 + 1) = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    v10[3] = 1;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_OWORD *)v11 + 1) = v23;
    *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_,-1,IInspectable *,IInspectable *>::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  pUnk = (IUnknown *)v11;
  v9(v8, v11, this + 22);
  if ( v11 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = (__int64 *)(this + 23);
  if ( !this[23] )
  {
    pUnk = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 (LPVOID *)&pUnk);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)Instance);
      if ( pUnk )
        ((void (__fastcall *)(IUnknown *))pUnk->Release)(pUnk);
      return v6;
    }
    v14 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 1LL);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v14);
      if ( pUnk )
        ((void (__fastcall *)(IUnknown *))pUnk->Release)(pUnk);
      return v6;
    }
    v15 = *v12;
    *v12 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                       pUnk,
                       this + 23);
    v17 = AgileReference;
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x698,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
        (const char *)(unsigned int)AgileReference);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)v17);
      if ( pUnk )
        ((void (__fastcall *)(IUnknown *))pUnk->Release)(pUnk);
      return v17;
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->Release)(pUnk);
  }
  v18 = `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pUnk = *(IUnknown **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
                           (signed __int32 *)&v23);
    v18 = (unsigned int)pUnk;
  }
  v21 = 1;
  v22 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B1D0,
    0x1191BDDu,
    (v18 >> 8) & 1,
    (v18 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v21,
    1,
    3);
  AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
  return 0LL;
}
