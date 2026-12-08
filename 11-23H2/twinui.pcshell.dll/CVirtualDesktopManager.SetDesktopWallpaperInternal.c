/*
 * XREFs of ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?SetDesktopWallpaper@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ProtocolLauncherInfo@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??1VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?AssignWallpaperToDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetCurrentRenderedWallpaperPath@CVirtualDesktopManager@@AEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsSlideShowEnabled@CVirtualDesktopManager@@CA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwSotUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_72859ebc22ba6b41914b9cba0f951dda_::__lambda_72859ebc22ba6b41914b9cba0f951dda_
 *     _lambda_72859ebc22ba6b41914b9cba0f951dda_::_lambda_72859ebc22ba6b41914b9cba0f951dda_
 *     memset_0
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_72859ebc22ba6b41914b9cba0f951dda___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopManager::SetDesktopWallpaperInternal(
        CVirtualDesktopManager *this,
        int (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 **),
        HSTRING a3)
{
  int (__fastcall ***v3)(struct IVirtualDesktop *, GUID *, __int64 **); // r15
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // edi
  HSTRING *v9; // rax
  LPVOID *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  int CurrentDesktopInternal; // edi
  __int64 v14; // rdx
  char v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  bool v20; // di
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  __int64 v24; // r8
  int *v25; // r9
  _QWORD *v26; // rax
  bool v27; // [rsp+20h] [rbp-518h]
  struct IUnknown *v29; // [rsp+28h] [rbp-510h] BYREF
  INT32 result; // [rsp+30h] [rbp-508h] BYREF
  HSTRING string2; // [rsp+38h] [rbp-500h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-4F8h] BYREF
  int pvParam; // [rsp+48h] [rbp-4F0h] BYREF
  __int64 v34; // [rsp+4Ch] [rbp-4ECh]
  int v35; // [rsp+54h] [rbp-4E4h]
  HSTRING *p_string2; // [rsp+58h] [rbp-4E0h] BYREF
  volatile signed __int32 *v37[40]; // [rsp+60h] [rbp-4D8h] BYREF
  volatile signed __int32 *v38[42]; // [rsp+1A0h] [rbp-398h] BYREF
  _WORD v39[264]; // [rsp+2F0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v3 = a2;
  p_string2 = (HSTRING *)a2;
  string2 = a3;
  v5 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13)) )
  {
    return 2147942487LL;
  }
  v7 = CVirtualDesktopManager::AssignWallpaperToDesktop(this, v3, string2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1094LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  string1 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string1);
  if ( (int)CVirtualDesktopManager::GetCurrentRenderedWallpaperPath(v10, v9, v11, v12) < 0
    || !string1
    || WindowsCompareStringOrdinal(string1, string2, &result) < 0
    || result )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v37,
      (__int64)"VirtualDesktopSetWallpaperActivity");
    v37[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v37);
    v29 = 0LL;
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                               (CVirtualDesktopManager *)((char *)this + 8),
                               (struct IVirtualDesktop **)&v29);
    if ( CurrentDesktopInternal < 0 )
    {
      v14 = 1109LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::~VirtualDesktopSetWallpaperActivity(v37);
      v5 = CurrentDesktopInternal;
      goto LABEL_23;
    }
    if ( (unsigned int)SHIsSameObject(v29, (struct IUnknown *)v3) )
    {
      v15 = 1;
      pvParam = 16;
      v34 = 0LL;
      v35 = 0;
      if ( !SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (v34 & 1) == 0 )
      {
        v20 = !CVirtualDesktopManager::IsSlideShowEnabled(v17, v16, v18, v19);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
               v21,
               v22,
               v23) )
        {
          try
          {
            winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((struct IUnknown *)&pvParam);
            v20 = (unsigned int)winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus((struct IUnknown *)&pvParam) != 1;
            v27 = v20;
            winrt::Windows::Internal::StateRepository::ProtocolLauncherInfo::~ProtocolLauncherInfo((winrt::Windows::Foundation::IUnknown *)&pvParam);
          }
          catch ( ... )
          {
            v5 = 0;
            v15 = 1;
            v20 = v27;
            v3 = (int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 **))p_string2;
          }
        }
        memset_0(v39, 0, 0x208uLL);
        if ( (!SystemParametersInfoW(0x73u, 0x104u, v39, 0) || v39[0]) && v20 )
        {
          p_string2 = &string2;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwSotUpdates>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_VwSotUpdates>::GetImpl'::`2'::impl,
            1u,
            v24,
            v25);
          v26 = lambda_72859ebc22ba6b41914b9cba0f951dda_::_lambda_72859ebc22ba6b41914b9cba0f951dda_(
                  v38,
                  (__int64)v37,
                  (__int64)&p_string2);
          CurrentDesktopInternal = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_72859ebc22ba6b41914b9cba0f951dda___((__int64)v26);
          lambda_72859ebc22ba6b41914b9cba0f951dda_::__lambda_72859ebc22ba6b41914b9cba0f951dda_(v38);
          if ( CurrentDesktopInternal < 0 )
          {
            v14 = 1196LL;
            goto LABEL_11;
          }
        }
      }
    }
    else
    {
      v15 = 0;
    }
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::Stop(
      (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v37,
      (struct IVirtualDesktop *)v3,
      v15);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::~VirtualDesktopSetWallpaperActivity(v37);
  }
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string1);
  return v5;
}
