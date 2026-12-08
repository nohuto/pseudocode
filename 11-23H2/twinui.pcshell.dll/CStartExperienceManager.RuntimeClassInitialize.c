/*
 * XREFs of ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?GetExperienceManager@StartExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0$0CL@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CL@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@?$ComPtr@VPriorityBoostHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@VPriorityBoostHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Make@VPriorityBoostHelper@@PEAVCSingleViewShellExperience@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPriorityBoostHelper@@@12@$$QEAPEAVCSingleViewShellExperience@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateDisplayMonitorInfoCollectionAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForStartReady@PriorityBoostHelper@@QEAAJPEAUIServiceProvider@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStartExperienceManager::RuntimeClassInitialize(
        CStartExperienceManager *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  CSingleViewShellExperience *v6; // rdi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  HSTRING v12; // rbx
  HSTRING_HEADER *v13; // rax
  HSTRING_HEADER *v14; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  struct CSingleViewShellExperience **v20; // rax
  PriorityBoostHelper **v21; // rbx
  struct CSingleViewShellExperience *v22; // rdx
  PriorityBoostHelper *v23; // rcx
  __int64 v24; // rcx
  int started; // edi
  __int64 v26; // rdx
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, SID *, GUID *, char *); // rbx
  int v30; // eax
  _BYTE v31[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  struct CSingleViewShellExperience *v33; // [rsp+40h] [rbp-29h] BYREF
  HSTRING_HEADER v34; // [rsp+48h] [rbp-21h] BYREF
  HSTRING_HEADER v35; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = (CStartExperienceManager *)((char *)this + 320);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v35,
                           L"Windows.Internal.ShellExperience.StartMenu")[1].Reserved.Reserved1;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v34,
           (const WCHAR **)&StartMenuExperienceHost_AppIdFullTrust);
    v9 = CSingleViewShellExperience::RuntimeClassInitialize(
           v6,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           (HSTRING)v8[1].Reserved.Reserved1,
           Reserved1);
    if ( v9 < 0 )
    {
      v10 = 287LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &v34,
                     L"Windows.Internal.ShellExperience.StartMenu")[1].Reserved.Reserved1;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_1807CBFF0);
    v9 = CSingleViewShellExperience::RuntimeClassInitialize(
           v6,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           (HSTRING)v13[1].Reserved.Reserved1,
           v12);
    if ( v9 < 0 )
    {
      v10 = 293LL;
      goto LABEL_4;
    }
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)off_1807CBFE8);
  v9 = CSingleViewShellExperience::AddTestAumid(v6, (HSTRING)v14[1].Reserved.Reserved1);
  if ( v9 < 0 )
  {
    v10 = 296LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 95) = 6;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)this + 66, (__int64)a2);
  QueryService = a2->lpVtbl->QueryService;
  v16 = (_QWORD *)((char *)this + 560);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 70);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         (char *)this + 560);
  if ( v9 < 0 )
  {
    v10 = 303LL;
    goto LABEL_4;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v16 + 24LL))(
         *v16,
         26LL,
         ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
         (char *)this + 536);
  if ( v9 < 0 )
  {
    v10 = 304LL;
    goto LABEL_4;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v16 + 24LL))(
         *v16,
         1025LL,
         ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
         (char *)this + 540);
  if ( v9 < 0 )
  {
    v10 = 305LL;
    goto LABEL_4;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v16 + 24LL))(
         *v16,
         798LL,
         (char *)this + 48,
         (char *)this + 544);
  if ( v9 < 0 )
  {
    v10 = 306LL;
    goto LABEL_4;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
         v17,
         v18,
         v19) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v16 + 24LL))(
           *v16,
           1027LL,
           (char *)this + 48,
           (char *)this + 552);
    if ( v9 < 0 )
    {
      v10 = 309LL;
      goto LABEL_4;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v16 + 24LL))(
           *v16,
           1026LL,
           (char *)this + 48,
           (char *)this + 556);
    if ( v9 < 0 )
    {
      v10 = 310LL;
      goto LABEL_4;
    }
  }
  v33 = v6;
  v20 = (struct CSingleViewShellExperience **)Microsoft::WRL::Details::Make<PriorityBoostHelper,CSingleViewShellExperience *>(
                                                &v32,
                                                &v33);
  v21 = (PriorityBoostHelper **)((char *)this + 312);
  v22 = 0LL;
  if ( &v33 != v20 )
  {
    v22 = *v20;
    *v20 = 0LL;
  }
  v23 = *v21;
  *v21 = v22;
  if ( v23 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release((__int64)v23);
  }
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v24);
  }
  if ( !*v21 )
  {
    v9 = -2147024882;
    v10 = 314LL;
    goto LABEL_4;
  }
  started = PriorityBoostHelper::RegisterForStartReady(*v21, a2);
  if ( started < 0 )
  {
    v26 = 315LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  started = Microsoft::WRL::ComPtr<PriorityBoostHelper>::As<Windows::Internal::Shell::Experience::IHostExperienceManager>(
              (__int64 *)this + 39,
              (__int64 *)this + 37);
  if ( started < 0 )
  {
    v26 = 316LL;
    goto LABEL_32;
  }
  v9 = Microsoft::WRL::ComPtr<PriorityBoostHelper>::As<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator>(
         (__int64 *)this + 39,
         (__int64 *)this + 38);
  if ( v9 < 0 )
  {
    v10 = 317LL;
    goto LABEL_4;
  }
  v27 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 71);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v27)(
         a2,
         &SID_TransitionCoordinator,
         &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
         (char *)this + 568);
  if ( v9 < 0 )
  {
    v10 = 319LL;
    goto LABEL_4;
  }
  v28 = *((_QWORD *)this + 66);
  v29 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v28 + 24LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 72);
  v9 = v29(v28, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, (char *)this + 576);
  if ( v9 < 0 )
  {
    v10 = 322LL;
    goto LABEL_4;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 72) + 24LL))(
          *((_QWORD *)this + 72),
          (char *)this + 72,
          (char *)this + 548);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      323LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync((__int64)this, v31);
  return 0LL;
}
