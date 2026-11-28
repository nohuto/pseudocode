/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18004AA1C
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18004A504 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  int ppv; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v9; // [rsp+40h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+48h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  v0 = CoCreateInstance(
         &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
         0LL,
         4u,
         &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
         &v10);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v0,
      ppv);
    goto LABEL_5;
  }
  v9 = 0LL;
  v2 = v10;
  v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v10 + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = v3(v2, &v9);
  v1 = v4;
  if ( v4 < 0 )
  {
    v6 = 379LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    goto LABEL_5;
  }
  ppv = 0x40000000;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, __int64))(*(_QWORD *)v9 + 24LL))(
         v9,
         L"System",
         L"Windows.SystemToast.WindowsTip",
         9471LL);
  v1 = v4;
  if ( v4 < 0 )
  {
    v6 = 386LL;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v1 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  return v1;
}
