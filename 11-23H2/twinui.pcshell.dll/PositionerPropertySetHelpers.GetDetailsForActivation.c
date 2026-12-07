/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?IsBackgroundActivation@KioskPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 *     ?GetTargetViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  __int64 (__fastcall *v7)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // r8
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  HRESULT v15; // eax
  __int64 v16; // r8
  HRESULT v17; // eax
  __int64 v18; // r8
  HWND *v19; // r9
  bool *v20; // r9
  CallerIdentity *Reserved1; // rsi
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v23; // r8
  unsigned __int16 **v24; // r8
  HWND v25; // rdx
  const unsigned __int16 *v26; // rdx
  int TargetViewSizePreferenceFromPropertySet; // eax
  char v28; // [rsp+20h] [rbp-50h] BYREF
  char v29; // [rsp+21h] [rbp-4Fh] BYREF
  char v30; // [rsp+22h] [rbp-4Eh] BYREF
  unsigned __int16 v31; // [rsp+23h] [rbp-4Dh] BYREF
  ViewSizePreferenceHelpers *v32; // [rsp+28h] [rbp-48h] BYREF
  ViewSizePreferenceHelpers *v33; // [rsp+30h] [rbp-40h] BYREF
  int v34; // [rsp+38h] [rbp-38h] BYREF
  int v35; // [rsp+3Ch] [rbp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  LODWORD(a3->lpVtbl) = 0;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
  if ( a4 )
  {
    *(_OWORD *)a4 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v33 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
  v8 = v7((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v33);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\PositionerPropertySetHelpers.h",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v10 = 0;
    v32 = v33;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
    string = 0LL;
    v11 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
                string,
                v12,
                &v34) >= 0 )
    {
      v10 = (v34 & 0x1000000) != 0;
    }
    v29 = 0;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18079E978);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
                (HSTRING)v13[1].Reserved.Reserved1,
                v14,
                &v29) >= 0
      && v29 )
    {
      v10 |= 0x10u;
    }
    v30 = 0;
    string = 0LL;
    v15 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
                string,
                v16,
                &v30) >= 0
      && v30 )
    {
      v10 |= 4u;
    }
    v28 = 0;
    string = 0LL;
    v17 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v17 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
                string,
                v18,
                &v28) >= 0 )
    {
      if ( v28 )
      {
        v10 |= 8u;
      }
    }
    else
    {
      v28 = 0;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v33,
                (struct Windows::Foundation::Collections::IPropertySet *)&v35,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&hstringHeader,
                v19) >= 0 )
    {
      Reserved1 = (CallerIdentity *)hstringHeader.Reserved.Reserved1;
      if ( (int)CallerIdentity::CheckCapabilityFromWindow(
                  (CallerIdentity *)hstringHeader.Reserved.Reserved1,
                  (__int64)&stru_180813A90,
                  &v31,
                  v20) < 0
        || !(_BYTE)v31 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v28 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(Reserved1, (unsigned int **)&hstringHeader, v24) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(Reserved1, v25) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v26) < 0 )
          {
            v10 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
      if ( a4 )
      {
        *(_QWORD *)a4 = Reserved1;
        *((_DWORD *)a4 + 2) = v35;
        TargetViewSizePreferenceFromPropertySet = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceFromPropertySet(
                                                    v33,
                                                    (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)((char *)a4 + 12),
                                                    v23);
        if ( TargetViewSizePreferenceFromPropertySet < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            153LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)TargetViewSizePreferenceFromPropertySet);
        }
      }
    }
    LODWORD(a3->lpVtbl) = v10;
    v9 = 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
  return v9;
}
