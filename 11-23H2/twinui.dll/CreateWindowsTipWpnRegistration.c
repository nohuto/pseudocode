/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YAJXZ
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 CreateWindowsTipWpnRegistration(void)
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  int v4; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v8; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(
         &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
         0LL,
         4u,
         &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
         &ppv);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      376LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v0);
    goto LABEL_5;
  }
  v8 = 0LL;
  v2 = ppv;
  v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = v3(v2, &v8);
  v1 = v4;
  if ( v4 < 0 )
  {
    v6 = 379LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, __int64, int))(*(_QWORD *)v8 + 24LL))(
         v8,
         L"System",
         L"Windows.SystemToast.WindowsTip",
         9471LL,
         0x40000000);
  v1 = v4;
  if ( v4 < 0 )
  {
    v6 = 386LL;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v1 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v1;
}
