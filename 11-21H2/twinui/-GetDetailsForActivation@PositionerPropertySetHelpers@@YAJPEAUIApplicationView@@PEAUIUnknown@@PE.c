/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18004BAFC
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004B940 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18018B240 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800441D4 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180044328 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x18004C100 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18005D160 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x18040E398 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x18040E600 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x18040F4CC (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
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
  unsigned int v8; // ebx
  int v9; // ebx
  HRESULT v10; // eax
  int v11; // edx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r8
  int v13; // edx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  HRESULT v16; // eax
  int v17; // edx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  HRESULT v19; // eax
  int v20; // edx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  HRESULT v22; // eax
  int v23; // edx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // r8
  HWND *v25; // r9
  HWND v26; // rdx
  bool *v27; // r9
  CallerIdentity *v29; // rdi
  unsigned __int16 **v30; // r8
  HWND v31; // rdx
  const unsigned __int16 *v32; // rdx
  char v33; // [rsp+20h] [rbp-50h] BYREF
  char v34; // [rsp+21h] [rbp-4Fh] BYREF
  char v35; // [rsp+22h] [rbp-4Eh] BYREF
  unsigned __int16 v36; // [rsp+23h] [rbp-4Dh] BYREF
  ViewSizePreferenceHelpers *v37; // [rsp+28h] [rbp-48h] BYREF
  ViewSizePreferenceHelpers *v38; // [rsp+30h] [rbp-40h] BYREF
  int v39; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v40[4]; // [rsp+3Ch] [rbp-34h] BYREF
  CallerIdentity::ApiPolicyChecker *v41; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v38 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  v7 = v6((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v38);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (int)"Shell\\inc\\PositionerPropertySetHelpers.h",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v9 = 0;
    v37 = v38;
    if ( v38 )
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v38 + 8LL))(v38);
    string = 0LL;
    v10 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, (unsigned int)v12);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v37,
                (__int64)string,
                v12,
                &v39) >= 0
      && (v39 & 0x1000000) != 0 )
    {
      v9 = 1;
    }
    v34 = 0;
    string = 0LL;
    v15 = -1LL;
    do
      ++v15;
    while ( aShellshouldlau[v15] );
    if ( v15 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v13, v14);
      __debugbreak();
    }
    if ( (int)v15 + 1 < (unsigned int)v15 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v13, v14);
      __debugbreak();
    }
    v16 = WindowsCreateStringReference((PCWSTR)L"ShellShouldLaunchAppMinimized", v15, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, (unsigned int)v18);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v37,
                (__int64)string,
                v18,
                &v34) >= 0
      && v34 )
    {
      v9 |= 0x10u;
    }
    v35 = 0;
    string = 0LL;
    v19 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v19 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, (unsigned int)v21);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v37,
                (__int64)string,
                v21,
                &v35) >= 0
      && v35 )
    {
      v9 |= 4u;
    }
    v33 = 0;
    string = 0LL;
    v22 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, (unsigned int)v24);
      JUMPOUT(0x18004BD67LL);
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v37,
                (__int64)string,
                v24,
                &v33) >= 0 )
    {
      if ( v33 )
        v9 |= 8u;
    }
    else
    {
      v33 = 0;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v38,
                (struct Windows::Foundation::Collections::IPropertySet *)v40,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v41,
                v25) >= 0 )
    {
      v29 = v41;
      if ( CallerIdentity::CheckCapabilityFromWindow(v41, v26, &v36, v27) < 0 || !(_BYTE)v36 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v33 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v29, (HWND)&hstringHeader, v30) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v29, v31) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v32) < 0 )
          {
            v9 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
      }
    }
    LODWORD(a3->__vftable) = v9;
    v8 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  return v8;
}
