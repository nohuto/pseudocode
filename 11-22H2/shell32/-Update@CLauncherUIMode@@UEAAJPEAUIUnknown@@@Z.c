/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x18029D300
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801A12EA (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x180297D74 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPro.c)
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int128 v9; // xmm6
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, const GUID *, GUID *, __int64 *); // rdi
  __int128 v15; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v17; // [rsp+68h] [rbp+17h] BYREF
  __int64 v18; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 96) )
  {
    v17 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v17);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 288LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      return v7;
    }
    v9 = *(_OWORD *)((char *)this + 100);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, (const WCHAR **)&off_180708640, v6);
    v15 = v9;
    v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
           *(HSTRING *)(v10 + 24),
           v11,
           &v15);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 289LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)this - 96, &v18);
  v13 = v18;
  if ( v18 )
  {
    v17 = 0LL;
    v14 = *(int (__fastcall **)(__int64, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( v14(v13, &stru_18076BDD0, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v17) >= 0 )
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return 0LL;
}
