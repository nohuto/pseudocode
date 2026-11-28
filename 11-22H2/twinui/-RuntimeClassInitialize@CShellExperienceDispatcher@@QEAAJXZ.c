/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180018220
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800183DC (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  int v2; // r14d
  unsigned int v3; // r9d
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, GUID *, GUID *, char **); // rdi
  int v9; // eax
  __int64 v10; // rdx
  char *v11; // rbx
  __int64 (__fastcall *v12)(char *, GUID *, GUID *, char *); // rsi
  int ppv; // [rsp+20h] [rbp-50h]
  unsigned __int64 *v14; // [rsp+28h] [rbp-48h]
  char *v15; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = 0;
  if ( !RtlIsMultiSessionSku() )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v5 = CoCreateInstance(
           &GUID_3480a401_bde9_4407_bc02_798a866ac051,
           0LL,
           0x404u,
           &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
           &v16);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v7 = v16;
      v8 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char **))(*(_QWORD *)v16 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
      v9 = v8(v7, &CLSID_ShellServiceProvider, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v15);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v11 = v15;
        v12 = *(__int64 (__fastcall **)(char *, GUID *, GUID *, char *))(*(_QWORD *)v15 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 36);
        v9 = v12(v11, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 288);
        v6 = v9;
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          goto LABEL_3;
        }
        v10 = 1245LL;
      }
      else
      {
        v10 = 1244LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v9,
        ppv);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D9,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v5,
        ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    return v6;
  }
  v17[0] = GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
  v17[1] = 0LL;
  LODWORD(v15) = CImmersiveShellComponent::RegisterServiceInformation(
                   (CShellExperienceDispatcher *)((char *)this + 88),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)v17,
                   1u);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v15,
    L"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const unsigned __int16 *)0x4D1,
    v3,
    0LL,
    v14,
    (unsigned __int64 *)v15);
  v2 = (int)v15;
LABEL_3:
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DF,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v2,
      ppv);
  return (unsigned int)v2;
}
