/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180076CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z @ 0x180076F58 (--$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18014DEF4 (--1-$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // r14d
  int v6; // eax
  IServiceProvider_vtbl *v7; // rax
  int v8; // eax
  char *v9; // rbx
  int v10; // eax
  IServiceProvider_vtbl *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  char *v23; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IServiceProvider *v25; // [rsp+78h] [rbp+38h] BYREF
  __int64 v26; // [rsp+80h] [rbp+40h] BYREF
  __int64 v27; // [rsp+88h] [rbp+48h] BYREF

  v25 = a2;
  v22 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v22);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v22 + 24LL))(
           v22,
           &unk_1804E5B28,
           3LL,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CAudioFlyoutController *)24),
           (char *)this + 144);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB9,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v6);
  }
  v27 = 0LL;
  v7 = a2->__vftable;
  v27 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v7->QueryService)(
         a2,
         &SID_VirtualDesktopNotificationService,
         &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
         &v27);
  if ( v8 >= 0 )
  {
    v9 = (char *)this - 24;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v27 + 24LL))(
            v27,
            ((unsigned __int64)this + 88) & -(__int64)(this != (CAudioFlyoutController *)24),
            (char *)this + 156);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC0,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBE,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    v9 = (char *)this - 24;
  }
  v26 = 0LL;
  v11 = a2->__vftable;
  v26 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v11->QueryService)(
          a2,
          &SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          &v26);
  v13 = retaddr;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v26 + 32LL))(
            v26,
            ((unsigned __int64)this + 96) & -(__int64)(v9 != 0LL),
            (char *)this + 160);
    v13 = retaddr;
    if ( v12 >= 0 )
      goto LABEL_13;
    v14 = 199LL;
  }
  else
  {
    v14 = 197LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v13,
    (void *)v14,
    (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    v15,
    v16);
  v23 = v9;
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 26, v17, v18);
  v19 = Microsoft::WRL::Details::MakeAndInitialize<PrivacyFlyoutHelper,PrivacyFlyoutHelper,void (&)(void *,void *),IServiceProvider * &,CAudioFlyoutController *>(
          (char *)this + 208,
          CAudioFlyoutController::CameraOnFlyoutChangeCallback,
          &v25,
          &v23);
  v20 = v19;
  if ( v19 >= 0 )
    v20 = v5;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v19);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
  Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(&v22);
  return v20;
}
