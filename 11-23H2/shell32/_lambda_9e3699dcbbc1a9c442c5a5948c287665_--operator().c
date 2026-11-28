/*
 * XREFs of _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator() @ 0x18013CE04
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180144324 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180169094 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801A04DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805C57A0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Credent.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1805C5B90 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()(_BYTE **a1)
{
  int ActivationFactory; // eax
  int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-21h] BYREF
  __int64 v22; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-1h] BYREF
  __int64 *v24; // [rsp+50h] [rbp+7h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 **); // [rsp+58h] [rbp+Fh] BYREF
  __int64 *v26; // [rsp+60h] [rbp+17h] BYREF
  unsigned int v27; // [rsp+68h] [rbp+1Fh] BYREF
  HSTRING v28; // [rsp+70h] [rbp+27h] BYREF
  __int64 *v29; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v29 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
         0x40u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, &v29);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_23;
  }
  v22 = 0LL;
  v4 = *v29;
  v22 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 96))(v29, &v22);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v5);
LABEL_7:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
    goto LABEL_23;
  }
  v23 = 0LL;
  v6 = v22;
  v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(v22);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v6 + 64LL))(v6, &v23);
  if ( v3 < 0 )
  {
    v7 = (unsigned int)v3;
    v8 = 488LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
    goto LABEL_7;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v23 + 56))(v23, &v27);
  v3 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 491LL;
    goto LABEL_12;
  }
  v10 = 0;
  if ( v27 )
  {
    while ( 1 )
    {
      v24 = 0LL;
      v11 = *v23;
      v24 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v11 + 48))(v23, v10, &v24);
      v13 = v12;
      if ( v12 < 0 )
        break;
      v25 = 0LL;
      v14 = *v24;
      v25 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 **)))(v14 + 48))(
              v24,
              &v25);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F2,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_29;
      }
      v26 = 0LL;
      v16 = (**v25)(v25, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v26);
      v13 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F4,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
          (const char *)(unsigned int)v16);
LABEL_27:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
LABEL_29:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
        goto LABEL_31;
      }
      v28 = 0LL;
      v17 = *v26;
      string = (HSTRING)&v28;
      hstringHeader.Reserved.Reserved1 = 0LL;
      hstringHeader.Reserved.Reserved2[8] = 1;
      v13 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *))(v17 + 56))(v26, &hstringHeader);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(&string);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F6,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
          (const char *)(unsigned int)v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
        goto LABEL_27;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v28, 0LL);
      if ( !wcscmp_0(StringRawBuffer, L"organizations") )
      {
        **a1 = 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
        goto LABEL_22;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
      if ( ++v10 >= v27 )
        goto LABEL_22;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v12);
LABEL_31:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
    v3 = v13;
  }
  else
  {
LABEL_22:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
    v3 = 0;
  }
LABEL_23:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
  return (unsigned int)v3;
}
