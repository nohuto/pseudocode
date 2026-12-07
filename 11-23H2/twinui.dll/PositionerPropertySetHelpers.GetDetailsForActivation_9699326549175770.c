/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  __int64 (__fastcall *v6)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v7; // eax
  int PropVal; // ebx
  int v9; // edi
  HRESULT v10; // eax
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  HRESULT v14; // eax
  __int64 v15; // r8
  HRESULT v16; // eax
  __int64 v17; // r8
  HWND *v18; // r9
  HWND v19; // rdx
  bool *v20; // r9
  int v22; // eax
  CallerIdentity *v23; // rbx
  unsigned __int16 **v24; // r8
  HWND v25; // rdx
  const unsigned __int16 *v26; // rdx
  char v27; // [rsp+20h] [rbp-60h] BYREF
  char v28; // [rsp+21h] [rbp-5Fh] BYREF
  char v29; // [rsp+22h] [rbp-5Eh] BYREF
  unsigned __int16 v30; // [rsp+23h] [rbp-5Dh] BYREF
  ViewSizePreferenceHelpers *v31; // [rsp+28h] [rbp-58h] BYREF
  ViewSizePreferenceHelpers *v32; // [rsp+30h] [rbp-50h] BYREF
  int v33; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::Foundation::IPropertyValue *v34; // [rsp+40h] [rbp-40h] BYREF
  CallerIdentity::ApiPolicyChecker *v35; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LODWORD(a3->lpVtbl) = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  v32 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
  v7 = v6((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v32);
  PropVal = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v31 = v32;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
    string = 0LL;
    v10 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    }
    else
    {
      v11 = string;
      v33 = 0;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v34);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                  v11,
                  &v34);
      if ( PropVal < 0 )
      {
        goto LABEL_5;
      }
      v22 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}((__int64)v34, (__int64)&v33);
      PropVal = v22;
      if ( v22 >= 0 )
      {
        PropVal = 0;
        goto LABEL_5;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v22);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v34);
    if ( PropVal >= 0 && (v33 & 0x1000000) != 0 )
    {
      v9 = 1;
    }
    v28 = 0;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18043FB60);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                (HSTRING)v12[1].Reserved.Reserved1,
                v13,
                &v28) >= 0
      && v28 )
    {
      v9 |= 0x10u;
    }
    v29 = 0;
    string = 0LL;
    v14 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                string,
                v15,
                &v29) >= 0
      && v29 )
    {
      v9 |= 4u;
    }
    v27 = 0;
    string = 0LL;
    v16 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                string,
                v17,
                &v27) >= 0 )
    {
      if ( v27 )
      {
        v9 |= 8u;
      }
    }
    else
    {
      v27 = 0;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v32,
                (struct Windows::Foundation::Collections::IPropertySet *)&v34,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v35,
                v18) >= 0 )
    {
      v23 = v35;
      if ( (int)CallerIdentity::CheckCapabilityFromWindow(v35, v19, &v30, v20) < 0 || !(_BYTE)v30 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v27 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v23, &hstringHeader, v24) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v23, v25) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v26) < 0 )
          {
            v9 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
    }
    LODWORD(a3->lpVtbl) = v9;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
  return (unsigned int)PropVal;
}
