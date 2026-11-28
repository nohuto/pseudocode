/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028FC8
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180028EE4 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002939C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x180029590 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180029770 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180029858 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180030F24 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180039798 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18003A7C0 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004A598 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x180065F70 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  HSTRING v5; // rbx
  int v6; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v12; // r8
  int v13; // eax
  InputDialCommon::InputDialDeviceObserver *v14; // rax
  InputDialCommon::InputDialDeviceObserver *v15; // rbx
  InputDialCommon::InputDialDeviceObserver **v16; // rsi
  InputDialCommon::InputDialDeviceObserver *v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r9
  ExperienceManagerUtils *v22; // [rsp+30h] [rbp-29h] BYREF
  InputDialCommon::InputDialDeviceObserver *v23; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER v24; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v27; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  v4 = (char *)this + 368;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((char *)this + 368, a2);
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v5 = v27;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CInputDialExperienceManager *)((char *)this + 120),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v25,
         v5);
  if ( v6 < 0 )
  {
    v19 = 304LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 41);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 328);
  if ( v6 < 0 )
  {
    v19 = 308LL;
    goto LABEL_30;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 41) + 32LL))(
         *((_QWORD *)this + 41),
         ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
         (char *)this + 336);
  if ( v6 < 0 )
  {
    v19 = 310LL;
    goto LABEL_30;
  }
  v8 = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 43);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v8)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 344);
  if ( v6 < 0 )
  {
    v19 = 319LL;
    goto LABEL_30;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, char *))(**((_QWORD **)this + 43) + 24LL))(
         *((_QWORD *)this + 43),
         &unk_180490D58,
         3LL,
         ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
         (char *)this + 352);
  if ( v6 < 0 )
  {
    v19 = 320LL;
    goto LABEL_30;
  }
  v6 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v6 < 0 )
  {
    v19 = 322LL;
    goto LABEL_30;
  }
  v6 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v6 < 0 )
  {
    v19 = 324LL;
    goto LABEL_30;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 51) + 24LL))(
         *((_QWORD *)this + 51),
         ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
         (char *)this + 424);
  if ( v6 < 0 )
  {
    v19 = 325LL;
    goto LABEL_30;
  }
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Cu,
    0x2Bu);
  v6 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v25);
  if ( v6 < 0 )
  {
    v19 = 328LL;
    goto LABEL_30;
  }
  v22 = 0LL;
  v9 = *(_QWORD *)v4;
  v10 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(**(_QWORD **)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  HostExperiencePriorityManipulator = v10(v9, &unk_180490CE8, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v22);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 331LL;
LABEL_43:
    v21 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v22,
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v12);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 332LL;
    goto LABEL_43;
  }
  v13 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 48));
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x150,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v15 = v14;
  v23 = v14;
  if ( v14 )
  {
    *(_DWORD *)v14 = 0;
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 2) = ((unsigned __int64)this + 96) & -(__int64)(this != 0LL);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = (InputDialCommon::InputDialDeviceObserver **)((char *)this + 544);
  if ( v16 == &v23 )
  {
    if ( v15 )
      operator delete(v15);
  }
  else
  {
    v17 = *v16;
    if ( v15 != *v16 )
    {
      if ( v17 )
        operator delete(v17);
      *v16 = v15;
    }
  }
  if ( !*v16 )
  {
    v6 = -2147024882;
    v21 = 2147942414LL;
    v20 = 339LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v21);
    goto LABEL_26;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*v16);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 341LL;
    goto LABEL_43;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
    0LL);
  v6 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v6;
}
