/*
 * XREFs of ?_IsSelfActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@PEAH@Z
 * Callers:
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall HolographicPositioner::_IsSelfActivation(
        HolographicPositioner *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        struct Windows::Foundation::Collections::IPropertySet *a3,
        int *a4)
{
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  int v18; // eax
  __int64 (__fastcall *v19)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 *); // rdi
  __int64 *v22; // rax
  int v23; // eax
  int v25; // [rsp+20h] [rbp-39h] BYREF
  __int64 v26; // [rsp+28h] [rbp-31h] BYREF
  __int64 v27; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-19h] BYREF
  __int64 v30; // [rsp+48h] [rbp-11h] BYREF
  __int64 v31; // [rsp+50h] [rbp-9h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v32; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER v33; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0;
  v32 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807B8740);
  v9 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
         (HSTRING)v7[1].Reserved.Reserved1,
         v8,
         &v29);
  if ( v9 >= 0 )
  {
    v10 = v29;
    v28 = 0LL;
    v11 = *((_QWORD *)this + 27);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
    v9 = v12(v11, v10, &v28);
    if ( v9 >= 0 )
    {
      v27 = 0LL;
      v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
      v14 = **v28;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
      v9 = v14(v13, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v27);
      if ( v9 >= 0 )
      {
        v31 = 0LL;
        v15 = v27;
        v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL);
        AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(&v31);
        v18 = v16(v15, AddressOf);
        v9 = v18;
        if ( v18 >= 0 )
        {
          v26 = 0LL;
          v19 = **a2;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
          v9 = v19((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v26);
          if ( v9 >= 0 )
          {
            v30 = 0LL;
            v20 = v26;
            v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL);
            v22 = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(&v30);
            v23 = v21(v20, v22);
            v9 = v23;
            if ( v23 >= 0 )
            {
              v25 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v30 + 104LL))(v30, v31, &v25) >= 0 && v25 )
              {
                *a4 = 1;
              }
              v9 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1650LL,
                (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                (const char *)(unsigned int)v23);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v30);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1644LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
  return (unsigned int)v9;
}
