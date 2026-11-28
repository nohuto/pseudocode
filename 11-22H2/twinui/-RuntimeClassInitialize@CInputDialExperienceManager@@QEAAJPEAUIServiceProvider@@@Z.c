/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001CBC4
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18008C24C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800178A0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180019954 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18001A294 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800340F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18004105C (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180042B70 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180042C9C (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x180085314 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
  int v22; // [rsp+20h] [rbp-39h]
  ExperienceManagerUtils *v23; // [rsp+30h] [rbp-29h] BYREF
  InputDialCommon::InputDialDeviceObserver *v24; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER v25; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v28; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  v4 = (char *)this + 368;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 46, (__int64)a2);
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v5 = v28;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CInputDialExperienceManager *)((char *)this + 120),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v26,
         v5);
  if ( v6 < 0 )
  {
    v19 = 304LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v22);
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
  v22 = (_DWORD)this + 352;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64))(**((_QWORD **)this + 43) + 24LL))(
         *((_QWORD *)this + 43),
         &unk_1804935A8,
         3LL,
         ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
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
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Cu,
    0x2Bu);
  v6 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v26);
  if ( v6 < 0 )
  {
    v19 = 328LL;
    goto LABEL_30;
  }
  v23 = 0LL;
  v9 = *(_QWORD *)v4;
  v10 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(**(_QWORD **)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  HostExperiencePriorityManipulator = v10(v9, &unk_1804937D8, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v23);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 331LL;
LABEL_41:
    v21 = (unsigned int)HostExperiencePriorityManipulator;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v21,
      v22);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v23,
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v12);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 332LL;
    goto LABEL_41;
  }
  v13 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 48));
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      v22);
  v14 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v15 = v14;
  v24 = v14;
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
  if ( v16 == &v24 )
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
    goto LABEL_43;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*v16);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 341LL;
    goto LABEL_41;
  }
  v6 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v6;
}
