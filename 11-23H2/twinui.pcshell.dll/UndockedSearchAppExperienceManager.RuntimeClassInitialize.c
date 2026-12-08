/*
 * XREFs of ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VUndockedSearchAppExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAV?$ComPtr@VIMiniSearch@@@12@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCUndockedSearchAppExperienceManagerConfig@@AEBK@wil@@YA?AV?$unique_ptr@VCUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VCUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@AEBK@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55370801@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56950078@@@details@wil@@QEAA_NXZ
 *     ?CreateSearchAppPositioner@@YA?AV?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@PEAUIServiceProvider@@@Z
 *     ?DeferAuditWebSearchExtensions@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWebSearchProvidersThirdPartyExtensionsEnabled@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@XZ
 *     ?Provider@SearchAppLauncherLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?RegisterAppDeploymentListeners@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RegisterTouchKeyboardEventHandlers@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UndockedSearchAppExperienceManager::RuntimeClassInitialize(
        UndockedSearchAppExperienceManager *this,
        __int64 a2,
        _QWORD *a3,
        winrt::Windows::Foundation::IUnknown *a4,
        CUndockedSearchAppExperienceManagerConfig **a5,
        _QWORD *a6,
        void (__fastcall ****a7)(_QWORD, __int64),
        void (__fastcall ****a8)(_QWORD, __int64))
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rbx
  CUndockedSearchAppExperienceManagerConfig **v16; // rbx
  CUndockedSearchAppExperienceManagerConfig **unique; // rax
  CUndockedSearchAppExperienceManagerConfig *v18; // rdx
  CUndockedSearchAppExperienceManagerConfig *v19; // rcx
  void (__fastcall ***v20)(void *, __int64); // rcx
  CUndockedSearchAppExperienceManagerConfig *v21; // rax
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  _QWORD *v23; // r12
  __int64 *v24; // rax
  __int64 v25; // rdx
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  void (__fastcall ***v27)(void *, __int64); // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rax
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  int v30; // eax
  unsigned int v31; // edi
  CUndockedSearchAppExperienceManagerConfig *v32; // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx
  void (__fastcall ***v34)(_QWORD, __int64); // rcx
  void (__fastcall ***v35)(_QWORD, __int64); // rcx
  void (__fastcall ***v37)(_QWORD, __int64); // rdx
  void (__fastcall ***v38)(_QWORD, __int64); // rcx
  __int64 v39; // rsi
  __int64 (__fastcall *v40)(__int64, SID *, GUID *, char *); // rdi
  int v41; // eax
  unsigned int v42; // ebx
  CUndockedSearchAppExperienceManagerConfig *v43; // rcx
  void (__fastcall ***v44)(_QWORD, __int64); // rcx
  void (__fastcall ***v45)(_QWORD, __int64); // rcx
  bool v46; // zf
  void (__fastcall ***v47)(_QWORD, __int64); // rcx
  int v48; // eax
  unsigned int v49; // r9d
  CUndockedSearchAppExperienceManagerConfig *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  int *v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  int *v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  void **v62; // rbx
  HANDLE CurrentProcess; // rax
  void **v64; // rax
  void **NewTokenHandle; // rax
  CUndockedSearchAppExperienceManagerConfig *v66; // rcx
  void (__fastcall ***v67)(_QWORD, __int64); // rcx
  void (__fastcall ***v68)(_QWORD, __int64); // rcx
  void (__fastcall ***v69)(_QWORD, __int64); // rcx
  void *v70; // [rsp+50h] [rbp-48h] BYREF
  _SID_AND_ATTRIBUTES SidsToRestrict; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void (__fastcall ***v73)(void *, __int64); // [rsp+A0h] [rbp+8h] BYREF
  HANDLE ExistingTokenHandle; // [rsp+B0h] [rbp+18h] BYREF

  v12 = SearchAppLauncherLogging::Provider((__int64)this);
  if ( *(_DWORD *)v12 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v12,
      byte_1808548DE,
      0LL);
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)this + 7, a2);
  winrt::Windows::Foundation::IUnknown::operator=((UndockedSearchAppExperienceManager *)((char *)this + 296), a4);
  v15 = *a3;
  if ( *((_QWORD *)this + 6) != *a3 )
  {
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*a3);
    }
    v73 = (void (__fastcall ***)(void *, __int64))*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v15;
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v73);
  }
  v16 = a5;
  if ( !*a5 )
  {
    unique = wil::make_unique_nothrow<CUndockedSearchAppExperienceManagerConfig,unsigned long const &>(
               (CUndockedSearchAppExperienceManagerConfig **)&v73,
               (int *)this + 40);
    v18 = *unique;
    *unique = 0LL;
    v19 = *v16;
    *v16 = v18;
    if ( v19 )
    {
      (**(void (__fastcall ***)(CUndockedSearchAppExperienceManagerConfig *, __int64))v19)(v19, 1LL);
    }
    v20 = v73;
    v73 = 0LL;
    if ( v20 )
    {
      (**v20)(v20, 1LL);
    }
  }
  v21 = *v16;
  *v16 = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v21;
  if ( v22 )
  {
    (**v22)(v22, 1LL);
  }
  v23 = a6;
  if ( !*a6 )
  {
    v24 = CreateSearchAppPositioner(&v73, a2, v13, v14);
    v25 = *v24;
    *v24 = 0LL;
    v26 = (void (__fastcall ***)(_QWORD, __int64))*v23;
    *v23 = v25;
    if ( v26 )
    {
      (**v26)(v26, 1LL);
    }
    v27 = v73;
    v73 = 0LL;
    if ( v27 )
    {
      (**v27)(v27, 1LL);
    }
  }
  v28 = (void (__fastcall ***)(_QWORD, __int64))*v23;
  *v23 = 0LL;
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v28;
  if ( v29 )
  {
    (**v29)(v29, 1LL);
  }
  v30 = UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(this);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      785LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
    v32 = *v16;
    *v16 = 0LL;
    if ( v32 )
    {
      (**(void (__fastcall ***)(CUndockedSearchAppExperienceManagerConfig *, __int64))v32)(v32, 1LL);
    }
    v33 = (void (__fastcall ***)(_QWORD, __int64))*v23;
    *v23 = 0LL;
    if ( v33 )
    {
      (**v33)(v33, 1LL);
    }
    v34 = *a7;
    *a7 = 0LL;
    if ( v34 )
    {
      (**v34)(v34, 1LL);
    }
    v35 = *a8;
    *a8 = 0LL;
    if ( v35 )
    {
      (**v35)(v35, 1LL);
    }
    return v31;
  }
  v37 = *a8;
  if ( *a8 )
  {
    *a8 = 0LL;
    v38 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v37;
    if ( v38 )
    {
      (**v38)(v38, 1LL);
    }
  }
  v39 = *((_QWORD *)this + 7);
  v40 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v39 + 24LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 10);
  v41 = v40(v39, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, (char *)this + 80);
  v42 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      794LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v41);
    v43 = *a5;
    *a5 = 0LL;
    if ( v43 )
    {
      (**(void (__fastcall ***)(CUndockedSearchAppExperienceManagerConfig *, __int64))v43)(v43, 1LL);
    }
    v44 = (void (__fastcall ***)(_QWORD, __int64))*v23;
    *v23 = 0LL;
    if ( !v44 )
    {
      goto LABEL_39;
    }
    goto LABEL_38;
  }
  v48 = UndockedSearchAppExperienceManager::RegisterTouchKeyboardEventHandlers(this);
  v42 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      795LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v48);
    v50 = *a5;
    *a5 = 0LL;
    if ( v50 )
    {
      (**(void (__fastcall ***)(CUndockedSearchAppExperienceManagerConfig *, __int64))v50)(v50, 1LL);
    }
    v44 = (void (__fastcall ***)(_QWORD, __int64))*v23;
    *v23 = 0LL;
    if ( !v44 )
    {
      goto LABEL_39;
    }
LABEL_38:
    (**v44)(v44, 1LL);
LABEL_39:
    v45 = *a7;
    v46 = *a7 == 0LL;
    *a7 = 0LL;
    if ( !v46 )
    {
      (**v45)(v45, 1LL);
    }
    v47 = *a8;
    *a8 = 0LL;
    if ( v47 )
    {
      (**v47)(v47, 1LL);
    }
    return v42;
  }
  LODWORD(v73) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
              L"ExplicitDismissEnabled",
              v49,
              (int *)&v73) >= 0 )
  {
    *((_BYTE *)this + 808) = (_DWORD)v73 != 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55370801>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55370801>::GetImpl'::`2'::impl,
         v51,
         v52,
         v53)
    && winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::IsWebSearchProvidersThirdPartyExtensionsEnabled() )
  {
    *((_DWORD *)this + 41) = Windows::Internal::ComTaskPool::GetUniqueCallingContext(v57);
    UndockedSearchAppExperienceManager::DeferAuditWebSearchExtensions(this, v58);
    UndockedSearchAppExperienceManager::RegisterAppDeploymentListeners((wil::details **)this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56950078>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_56950078>::GetImpl'::`2'::impl,
         v54,
         v55,
         v56) )
  {
    try
    {
      if ( anonymous_namespace_::IsCurrentProcessExplorer(v60, v59, v61) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ExistingTokenHandle);
        v62 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&ExistingTokenHandle);
        CurrentProcess = GetCurrentProcess();
        if ( OpenProcessToken(CurrentProcess, 0x8Bu, v62) )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v73);
          v64 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&((void **)&v73);
          ConvertStringSidToSidW(L"S-1-5-12", v64);
          SidsToRestrict.Sid = v73;
          SidsToRestrict.Attributes = 0;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v70);
          NewTokenHandle = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v70);
          CreateRestrictedToken(ExistingTokenHandle, 1u, 0, 0LL, 0, 0LL, 1u, &SidsToRestrict, NewTokenHandle);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v70);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((void **)&v73);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ExistingTokenHandle);
      }
    }
    catch ( ... )
    {
      v23 = a6;
    }
  }
  v66 = *a5;
  *a5 = 0LL;
  if ( v66 )
  {
    (**(void (__fastcall ***)(CUndockedSearchAppExperienceManagerConfig *, __int64))v66)(v66, 1LL);
  }
  v67 = (void (__fastcall ***)(_QWORD, __int64))*v23;
  *v23 = 0LL;
  if ( v67 )
  {
    (**v67)(v67, 1LL);
  }
  v68 = *a7;
  *a7 = 0LL;
  if ( v68 )
  {
    (**v68)(v68, 1LL);
  }
  v69 = *a8;
  *a8 = 0LL;
  if ( v69 )
  {
    (**v69)(v69, 1LL);
  }
  return 0LL;
}
