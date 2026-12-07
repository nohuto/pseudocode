/*
 * XREFs of ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCActionCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIToastCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCActionCenterExperienceManager@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCActionCenterExperienceManager@@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CActionCenterExperienceManager@@UEAAJXZ
 *     ?CreateDisplayMonitorInfoCollectionAsync@CActionCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?OnDpiOrHighContrastChanged@CActionCenterExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CActionCenterExperienceManager::RuntimeClassInitialize(
        CActionCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r12
  HSTRING v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING, _QWORD); // rdi
  int v12; // eax
  int v13; // eax
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v15; // eax
  int v16; // eax
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v22; // eax
  int v23; // eax
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  HRESULT (__cdecl *v29)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v30; // eax
  int ready; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v32; // r8
  int HostExperiencePriorityManipulator; // eax
  int v34; // eax
  HSTRING_HEADER *v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v39; // r8
  int *v40; // r9
  struct wil::details::IFunctorHost *v41; // r8
  __int64 v42; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v44[8]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v45[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v46[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v47[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  int v49; // [rsp+7Ch] [rbp-8Ch]
  HSTRING_HEADER v50; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v51; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING v53; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v45[1] = this;
  v4 = (CActionCenterExperienceManager *)((char *)this + 128);
  v51 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v50,
    L"Windows.Internal.ShellExperience.ActionCenter",
    0x2Eu,
    0x2Du);
  v5 = v51;
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v53,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  hstringHeader.Reserved.Reserved1 = this;
  hstringHeader.Reserved.Reserved2[8] = 1;
  v42 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
         a2,
         &unk_180813760,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &v42);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v43 = 0LL;
  v10 = v42;
  v11 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v42 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
  v51 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v50,
    L"Windows.Internal.ShellExperience.ToastCenter",
    0x2Du,
    0x2Cu);
  v12 = v11(v10, v51, &v43);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IToastCenterExperienceManager>(
          &v43,
          (__int64 *)this + 93);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v14 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 59);
  v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 472);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      321LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 59) + 32LL))(
          *((_QWORD *)this + 59),
          ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
          (char *)this + 480);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      322LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 63);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v17)(
          a2,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          (char *)this + 504);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v20 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),CActionCenterExperienceManager *>(
          (__int64)this + 512,
          *((_QWORD *)this + 63),
          v19);
  v7 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      326LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v21 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 83);
  v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v21)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          (char *)this + 664);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      328LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 83) + 24LL))(
          *((_QWORD *)this + 83),
          ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
          (char *)this + 652);
  v7 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      329LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v24 = a2->lpVtbl->QueryService;
  v25 = (_QWORD *)((char *)this + 656);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 82);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v24)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 656);
  v7 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      333LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v25 + 24LL))(
          *v25,
          0LL,
          ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
          (char *)this + 644);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      335LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v25 + 24LL))(
          *v25,
          26LL,
          ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
          (char *)this + 648);
  v7 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      336LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v29 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 84);
  v30 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v29)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 672);
  v7 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      338LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  ready = CActionCenterExperienceManager::SubscribeToShellReadyWnf(this);
  v7 = ready;
  if ( ready < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      340LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ready);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 15);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 15,
                                        v32);
  v7 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v34 = CActionCenterExperienceManager::OnDpiOrHighContrastChanged(this);
  v7 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A2B38);
  v36 = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v35[1].Reserved.Reserved1);
  v7 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
    CActionCenterExperienceManager::Close((CActionCenterExperienceManager *)((char *)this + 80));
    return v7;
  }
  *((_BYTE *)this + 752) = IsShellLauncherEnabledForCurrentUser(v37);
  v45[0] = this;
  v50.Reserved.Reserved1 = retaddr;
  *(_QWORD *)&v50.Reserved.Reserved2[8] = "pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp";
  *(_QWORD *)&v50.Reserved.Reserved2[16] = 0LL;
  LOWORD(v51) = 350;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    v39,
    v40);
  v46[0] = &off_1807CD6E8;
  v46[1] = v45;
  wil::details::FeatureFunctorHost::FeatureFunctorHost(
    (wil::details::FeatureFunctorHost *)v47,
    29702103,
    (const struct DiagnosticsInfo *)&v50);
  wil::details::RunFunctor((wil::details *)v46, (struct wil::details::IFunctor *)v47, v41);
  if ( v48 )
  {
    *(_DWORD *)(v48 + 16) = v49;
  }
  CActionCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync((__int64)this, v44);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
  return 0LL;
}
