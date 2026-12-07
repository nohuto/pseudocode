/*
 * XREFs of ?RuntimeClassInitialize@CControlCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCControlCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCControlCenterExperienceManager@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCControlCenterExperienceManager@@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CControlCenterExperienceManager@@UEAAJXZ
 *     ?CreateDisplayMonitorInfoCollectionAsync@CControlCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrelaunchExperienceAsync@CControlCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CControlCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CControlCenterExperienceManager::RuntimeClassInitialize(
        CControlCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  int *v35; // r9
  HRESULT (__cdecl *v36)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v37; // rdi
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  int *v41; // r9
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  int *v45; // r9
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  int *v49; // r9
  HRESULT (__cdecl *v50)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // r8
  int *v54; // r9
  int ready; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  int *v58; // r9
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v59; // r8
  int HostExperiencePriorityManipulator; // eax
  __int64 v61; // rdx
  __int64 v62; // r8
  int *v63; // r9
  HSTRING Reserved1; // rdx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // r8
  int *v68; // r9
  __int64 v69; // r8
  int *v70; // r9
  struct wil::details::IFunctorHost *v71; // r8
  const char *v72; // r9
  CControlCenterExperienceManager *v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r8
  int *v76; // r9
  char v77; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v78[7]; // [rsp+31h] [rbp-C7h] BYREF
  CControlCenterExperienceManager *v79; // [rsp+38h] [rbp-C0h] BYREF
  CControlCenterExperienceManager *v80; // [rsp+40h] [rbp-B8h]
  _QWORD v81[2]; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v82[8]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v83; // [rsp+60h] [rbp-98h]
  int v84; // [rsp+6Ch] [rbp-8Ch]
  HSTRING_HEADER v85; // [rsp+80h] [rbp-78h] BYREF
  HSTRING v86; // [rsp+98h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-58h] BYREF
  HSTRING v88; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v80 = this;
  v86 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v85,
    L"Windows.Internal.ShellExperience.ControlCenter",
    0x2Fu,
    0x2Eu);
  v4 = v86;
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CControlCenterExperienceManager *)((char *)this + 120),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v88,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  hstringHeader.Reserved.Reserved1 = this;
  hstringHeader.Reserved.Reserved2[8] = 1;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 54);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 432);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      309LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v10, v11, v12);
    return v6;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 54) + 32LL))(
          *((_QWORD *)this + 54),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 40),
          (char *)this + 440);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      310LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v14, v15, v16);
    return v6;
  }
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 63);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v17)(
          a2,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          (char *)this + 504);
  v6 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      312LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v20, v21, v22);
    return v6;
  }
  v23 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),CControlCenterExperienceManager *>(
          (__int64)this + 512,
          *((_QWORD *)this + 63),
          v19);
  v6 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      314LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v24, v25, v26);
    return v6;
  }
  v27 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 59);
  v28 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *, CControlCenterExperienceManager *))v27)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          (char *)this + 472,
          this);
  v6 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      316LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v29, v30, v31);
    return v6;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 59) + 24LL))(
          *((_QWORD *)this + 59),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 56),
          (char *)this + 456);
  v6 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v32);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v33, v34, v35);
    return v6;
  }
  v36 = a2->lpVtbl->QueryService;
  v37 = (_QWORD *)((char *)this + 464);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 58);
  v38 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v36)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 464);
  v6 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      321LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v38);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v39, v40, v41);
    return v6;
  }
  v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v37 + 24LL))(
          *v37,
          0LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 448);
  v6 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      323LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v42);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v43, v44, v45);
    return v6;
  }
  v46 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v37 + 24LL))(
          *v37,
          26LL,
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (char *)this + 452);
  v6 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v46);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v47, v48, v49);
    return v6;
  }
  v50 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 60);
  v51 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v50)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 480);
  v6 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      326LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v51);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v52, v53, v54);
    return v6;
  }
  ready = CControlCenterExperienceManager::SubscribeToShellReadyWnf(this);
  v6 = ready;
  if ( ready < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      328LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)ready);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v56, v57, v58);
    return v6;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 14,
                                        v59);
  v6 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      329LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v61, v62, v63);
    return v6;
  }
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v85, (const WCHAR **)off_1807CBFD0)[1].Reserved.Reserved1;
  v65 = CSingleViewShellExperience::AddTestAumid((CControlCenterExperienceManager *)((char *)this + 120), Reserved1);
  v6 = v65;
  if ( v65 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      331LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v65);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)this + 64), v66, v67, v68);
    return v6;
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 61, (__int64)a2);
  v79 = this;
  v85.Reserved.Reserved1 = retaddr;
  *(_QWORD *)&v85.Reserved.Reserved2[8] = "pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp";
  *(_QWORD *)&v85.Reserved.Reserved2[16] = 0LL;
  LOWORD(v86) = 336;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
      1u,
      v69,
      v70);
    v81[0] = off_1807D3478;
    v81[1] = &v79;
    wil::details::FeatureFunctorHost::FeatureFunctorHost(
      (wil::details::FeatureFunctorHost *)v82,
      29702103,
      (const struct DiagnosticsInfo *)&v85);
    wil::details::RunFunctor((wil::details *)v81, (struct wil::details::IFunctor *)v82, v71);
    if ( v83 )
    {
      *(_DWORD *)(v83 + 16) = v84;
    }
    v73 = this;
  }
  catch ( ... )
  {
    LODWORD(v79) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x168,
                     (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
                     v72);
    CControlCenterExperienceManager::Close((CControlCenterExperienceManager *)((char *)v80 + 64), v74, v75, v76);
    return (unsigned int)v79;
  }
  CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync((__int64)v73, &v77);
  CControlCenterExperienceManager::PrelaunchExperienceAsync((__int64)this, v78);
  return 0LL;
}
