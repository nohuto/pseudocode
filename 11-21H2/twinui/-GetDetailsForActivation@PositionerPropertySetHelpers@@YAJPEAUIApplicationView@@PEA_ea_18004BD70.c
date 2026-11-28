/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18004BD70
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004B940 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x1800440C8 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180044328 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, IUnknown_vtbl **),
        struct IUnknown *a3,
        struct PositionerPropertySetHelpers::ViewModeUsage *a4,
        struct Windows::Foundation::Size *a5)
{
  __int64 (__fastcall *v8)(struct IApplicationView *, GUID *, IUnknown_vtbl **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  int v12; // edx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  int v14; // eax
  HRESULT v15; // eax
  int v16; // edx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  HRESULT v18; // eax
  int v19; // edx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r8
  HRESULT v21; // eax
  int v22; // edx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r8
  IUnknown_vtbl *v25; // [rsp+20h] [rbp-40h] BYREF
  IUnknown_vtbl *v26; // [rsp+28h] [rbp-38h] BYREF
  int v27; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  LOBYTE(v25) = 0;
  HIDWORD(v25) = 0;
  if ( a3 )
    a3->__vftable = v25;
  v25 = 0LL;
  if ( a4 )
    *(_QWORD *)a4 = v25;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( a2 )
  {
    v25 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v9 = v8((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v25);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (int)"Shell\\inc\\PositionerPropertySetHelpers.h",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      return v10;
    }
    if ( a3 )
    {
      LOBYTE(a3->__vftable) = 0;
      HIDWORD(a3->__vftable) = 0;
      v26 = v25;
      if ( v25 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 1))(v25);
      string = 0LL;
      v11 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, (unsigned int)v13);
        __debugbreak();
      }
      v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
              (__int64)string,
              v13,
              &v27);
      string = 0LL;
      if ( v14 >= 0 )
      {
        LOBYTE(a3->__vftable) = 1;
        HIDWORD(a3->__vftable) = v27;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    if ( a4 )
    {
      *(_DWORD *)a4 = 0;
      v26 = v25;
      if ( v25 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 1))(v25);
      string = 0LL;
      v15 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &hstringHeader, &string);
      if ( v15 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, (unsigned int)v17);
      }
      else
      {
        Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
          (__int64)string,
          v17,
          a4);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        *((_DWORD *)a4 + 1) = 0;
        v26 = v25;
        if ( v25 )
          (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 1))(v25);
        string = 0LL;
        v18 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &hstringHeader, &string);
        if ( v18 >= 0 )
        {
          Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
            (__int64)string,
            v20,
            (_DWORD *)a4 + 1);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          goto LABEL_24;
        }
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, (unsigned int)v20);
      __debugbreak();
    }
LABEL_24:
    if ( a5 )
    {
      *(_DWORD *)a5 = 0;
      v26 = v25;
      if ( v25 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 1))(v25);
      string = 0LL;
      v21 = WindowsCreateStringReference(
              L"ViewModePreferences.CompactOverlaySizeConstraints",
              0x31u,
              &hstringHeader,
              &string);
      if ( v21 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21, v22, (unsigned int)v23);
        JUMPOUT(0x18004C04CLL);
      }
      Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
        (__int64)string,
        v23,
        &v27);
      string = 0LL;
      *(_DWORD *)a5 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    v10 = 0;
    goto LABEL_30;
  }
  return 0LL;
}
