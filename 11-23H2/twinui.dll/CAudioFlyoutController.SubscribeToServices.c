/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        volatile signed __int32 **this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // r14d
  int v6; // eax
  IServiceProviderVtbl *lpVtbl; // rax
  int v8; // eax
  volatile signed __int32 **v9; // rbx
  int v10; // eax
  IServiceProviderVtbl *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 **v21; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IServiceProvider *v23; // [rsp+78h] [rbp+38h] BYREF
  __int64 v24; // [rsp+80h] [rbp+40h] BYREF
  __int64 v25; // [rsp+88h] [rbp+48h] BYREF

  v23 = a2;
  v20 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v20);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v20 + 24LL))(
           v20,
           &unk_1804E4B38,
           3LL,
           (unsigned __int64)(this + 9) & -(__int64)(this != (volatile signed __int32 **)24),
           (char *)this + 144);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        185LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v25 = 0LL;
  lpVtbl = a2->lpVtbl;
  v25 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
         a2,
         &SID_VirtualDesktopNotificationService,
         &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
         &v25);
  if ( v8 >= 0 )
  {
    v9 = this - 3;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v25 + 24LL))(
            v25,
            (unsigned __int64)(this + 11) & -(__int64)(this != (volatile signed __int32 **)24),
            (char *)this + 156);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        192LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      190LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    v9 = this - 3;
  }
  v24 = 0LL;
  v11 = a2->lpVtbl;
  v24 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v11->QueryService)(
          a2,
          &SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          &v24);
  v13 = retaddr;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v24 + 32LL))(
            v24,
            (unsigned __int64)(this + 12) & -(__int64)(v9 != 0LL),
            (char *)this + 160);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      goto LABEL_13;
    }
    v14 = 199LL;
  }
  else
  {
    v14 = 197LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v13,
    v14,
    (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    v15,
    v16);
  v21 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(this + 26);
  v17 = Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
          this + 26,
          (void (*)(void *, void *))CAudioFlyoutController::CameraOnFlyoutChangeCallback,
          &v23,
          (void **)&v21);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v18 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      205LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v17);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v24);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
  Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(&v20);
  return v18;
}
