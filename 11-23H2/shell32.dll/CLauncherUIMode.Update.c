/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int128 v8; // xmm6
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD *, GUID *, __int64 *); // rdi
  __int128 v14; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 96) )
  {
    v16 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 288LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      return v6;
    }
    v8 = *(_OWORD *)((char *)this + 100);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, (const WCHAR **)&off_180708760);
    v14 = v8;
    v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v16,
           *(HSTRING *)(v9 + 24),
           v10,
           &v14);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 289LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)this - 96, &v17);
  v12 = v17;
  if ( v17 )
  {
    v16 = 0LL;
    v13 = *(int (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( v13(v12, qword_18076C240, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 24LL))(v16, a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return 0LL;
}
