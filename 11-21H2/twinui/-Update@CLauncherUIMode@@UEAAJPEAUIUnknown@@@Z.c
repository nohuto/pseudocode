/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x1801DA180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x1801D4728 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPro.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801D4860 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int128 v9; // xmm6
  HSTRING_HEADER *v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r8
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, __int64 *, GUID *, __int64 *); // rdi
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-11h] BYREF
  __int128 v17; // [rsp+48h] [rbp-9h] BYREF
  HSTRING_HEADER v18; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 108) )
  {
    v15 = 0LL;
    QueryInterface = a2->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v15);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 302LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      return v7;
    }
    v9 = *((_OWORD *)this + 7);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)off_18047E020, v6);
    v17 = v9;
    v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
           (HSTRING)v10[1].Reserved.Reserved1,
           v11,
           &v17);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 303LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)this - 96, &v16);
  v13 = v16;
  if ( v16 )
  {
    v15 = 0LL;
    v14 = *(int (__fastcall **)(__int64, __int64 *, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    if ( v14(v13, &qword_1804D5408, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v15) >= 0 )
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v15 + 24LL))(v15, a2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  return 0LL;
}
