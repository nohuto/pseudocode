/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180006CFC
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18000E300 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801ABAF0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180008C84 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180008CF0 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180012580 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA @ 0x1800DABF0 (--_9IPropertyValue@Foundation@Windows@@$BGA@AA.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x18011BFB0 (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014CD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180410DB0 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180411028 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180411C48 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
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
  int v11; // edx
  unsigned int v12; // r8d
  HSTRING v13; // rbx
  __int64 v14; // rax
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  HRESULT v18; // eax
  int v19; // edx
  unsigned int v20; // r8d
  HWND *v21; // r9
  HWND v22; // rdx
  bool *v23; // r9
  int v25; // eax
  CallerIdentity *v26; // rbx
  unsigned __int16 **v27; // r8
  HWND v28; // rdx
  const unsigned __int16 *v29; // rdx
  int v30; // [rsp+20h] [rbp-60h] BYREF
  ViewSizePreferenceHelpers *v31; // [rsp+28h] [rbp-58h] BYREF
  ViewSizePreferenceHelpers *v32; // [rsp+30h] [rbp-50h] BYREF
  int v33; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::Foundation::IPropertyValue *v34; // [rsp+40h] [rbp-40h] BYREF
  CallerIdentity::ApiPolicyChecker *v35; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v32 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v32);
  v7 = v6((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v32);
  PropVal = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v31 = v32;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    string = 0LL;
    v10 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, v12);
    }
    else
    {
      v13 = string;
      v33 = 0;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                  v13,
                  &v34);
      if ( PropVal < 0 )
        goto LABEL_5;
      v25 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v34, &v33);
      PropVal = v25;
      if ( v25 >= 0 )
      {
        PropVal = 0;
        goto LABEL_5;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v25,
      v30);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
    if ( PropVal >= 0 && (v33 & 0x1000000) != 0 )
      v9 = 1;
    *(_WORD *)((char *)&v30 + 1) = 0;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18043FB60);
    Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
      *(HSTRING *)(v14 + 24));
    string = 0LL;
    v15 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
      __debugbreak();
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
      string);
    LOBYTE(v30) = 0;
    string = 0LL;
    v18 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, v20);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v31,
                string) < 0 )
      LOBYTE(v30) = 0;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v32,
                (struct Windows::Foundation::Collections::IPropertySet *)&v34,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v35,
                v21) >= 0 )
    {
      v26 = v35;
      if ( CallerIdentity::CheckCapabilityFromWindow(v35, v22, (const unsigned __int16 *)((char *)&v30 + 3), v23) < 0
        || !HIBYTE(v30) )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v26, (HWND)&hstringHeader, v27) >= 0
          && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v26, v28) < 0
          && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                    (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                    v29) < 0 )
        {
          v9 |= 2u;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
      }
    }
    LODWORD(a3->__vftable) = v9;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v32);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46,
    (unsigned int)"shell\\inc\\PositionerPropertySetHelpers.h",
    (const char *)(unsigned int)v7,
    v30);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v32);
  return (unsigned int)PropVal;
}
