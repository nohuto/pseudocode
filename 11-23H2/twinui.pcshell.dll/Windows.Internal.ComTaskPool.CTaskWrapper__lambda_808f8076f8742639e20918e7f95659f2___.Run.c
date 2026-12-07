/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_808f8076f8742639e20918e7f95659f2___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_808f8076f8742639e20918e7f95659f2___::Run(
        __int64 a1)
{
  char *v2; // rbx
  int v3; // eax
  __int64 v4; // rbx
  __int64 *AddressOf; // rax
  int Application; // eax
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64, GUID *, __int64 *); // rdi
  unsigned __int16 **v9; // r8
  HWND__ v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF
  EdpHelpers *v16; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0LL;
  *(_QWORD *)&v10[0].unused = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)EdpGetIsManaged() )
  {
    v15 = 0LL;
    v4 = *(_QWORD *)(a1 + 16);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(&v15);
    Application = CWinRTApplicationView::GetApplication(
                    (CWinRTApplicationView *)(v4 + 152),
                    (struct IImmersiveApplication **)AddressOf);
    if ( Application >= 0 )
    {
      v14 = 0LL;
      v7 = v15;
      v8 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v14);
      if ( v8(v7, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v14) >= 0
        && (*(int (__fastcall **)(__int64, EdpHelpers **))(*(_QWORD *)v14 + 32LL))(v14, &v16) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)EdpHelpers::GetEnterpriseIdForWindow(v16, (LPVOID *)v10, v9) >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v15);
          v2 = *(char **)&v10[0].unused;
          goto LABEL_2;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        158LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)(unsigned int)Application);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v15);
    goto LABEL_4;
  }
LABEL_2:
  v3 = CApplicationViewBase::SetEnterpriseId((CApplicationViewBase *)(*(_QWORD *)(a1 + 16) + 24LL), v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_4:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
}
