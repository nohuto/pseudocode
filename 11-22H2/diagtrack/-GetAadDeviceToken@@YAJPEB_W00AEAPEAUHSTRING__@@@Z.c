/*
 * XREFs of ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1800F7424
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801E5124 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F9160 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x1800F9198 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z @ 0x1800F92A0 (--$-0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x1800F9328 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall GetAadDeviceToken(const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, HSTRING *a4)
{
  HRESULT v5; // eax
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  HRESULT v22; // eax
  HSTRING v23; // rbx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, HSTRING, __int64, _DWORD, __int64 *); // rsi
  __int64 v28; // rdi
  HRESULT v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  GUID *v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64 *); // rdi
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v39; // rdi
  HRESULT v40; // eax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v45; // rdi
  HRESULT v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HRESULT v51; // eax
  HSTRING v52; // rdi
  HRESULT v53; // eax
  int v54; // eax
  __int64 v55; // rcx
  __int64 (__fastcall ***v56)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v57)(_QWORD, GUID *, __int64 *); // rdi
  int v58; // eax
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, const wchar_t **); // rdi
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rcx
  const wchar_t *v74; // rbx
  __int64 (__fastcall *v75)(const wchar_t *, _QWORD, __int64 *); // rdi
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rbx
  __int64 (__fastcall *v80)(__int64, HSTRING *); // rdi
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, const wchar_t **); // rdi
  int v88; // eax
  const wchar_t *v89; // rcx
  __int64 v90; // rcx
  const wchar_t *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  GUID *v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 (__fastcall ***v100)(_QWORD, _QWORD, _QWORD); // rcx
  int v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  HSTRING v106; // rax
  const wchar_t *v107; // rcx
  __int64 v108; // rcx
  const wchar_t *v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rcx
  GUID *v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 (__fastcall ***v118)(_QWORD, _QWORD, _QWORD); // rcx
  int v119; // eax
  const wchar_t *v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  int v123; // eax
  const wchar_t *v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  const wchar_t *v127; // rcx
  __int64 v128; // rcx
  const wchar_t *v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rcx
  __int64 v132; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v133; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v134; // [rsp+50h] [rbp-B0h] BYREF
  GUID *v135; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v136; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v137; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v138; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v139[8]; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v140; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v141; // [rsp+88h] [rbp-78h] BYREF
  __int64 v142; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v143; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v144)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  __int64 v145; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v146; // [rsp+B0h] [rbp-50h] BYREF
  int v147; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v148; // [rsp+BCh] [rbp-44h] BYREF
  int v149; // [rsp+C0h] [rbp-40h] BYREF
  int v150; // [rsp+C4h] [rbp-3Ch] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v153; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING v154; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v143 = a1;
  v140 = a2;
  v141 = a3;
  v144 = 0LL;
  v146 = 0LL;
  v145 = 0LL;
  v133 = 0LL;
  v137 = 0LL;
  v135 = 0LL;
  v134 = 0LL;
  v136 = 0LL;
  v132 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    __debugbreak();
  }
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v144);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)ActivationFactory);
    v9 = v145;
    if ( v145 )
    {
      v145 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v146;
    if ( v146 )
    {
      v146 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v144;
    if ( v144 )
    {
      v144 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v11)[2])(v11);
    }
    return v8;
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v144;
  v14 = **v144;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
  v15 = v14(v13, &GUID_54e633fe_96e0_41e8_9832_1298897c2aaf, &v146);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v15);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
LABEL_192:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    return v8;
  }
  v16 = v146;
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v146 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
  string = 0LL;
  v18 = WindowsCreateStringReference(L"https://login.windows.net", 0x19u, &hstringHeader, &string);
  if ( v18 < 0 )
    RaiseException(v18, 1u, 0, 0LL);
  v19 = v17(v16, string, &v145);
  v8 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v19);
    goto LABEL_13;
  }
  v20 = AwaitOperationResult<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
          v145,
          &v133);
  v8 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v21 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    goto LABEL_192;
  }
  string = 0LL;
  v22 = WindowsCreateStringReference(
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x38u,
          &hstringHeader,
          &string);
  if ( v22 < 0 )
  {
    RaiseException(v22, 1u, 0, 0LL);
    __debugbreak();
  }
  v23 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
  v24 = RoGetActivationFactory(v23, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v137);
  v8 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v25 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    goto LABEL_192;
  }
  v26 = v137;
  v27 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64, _DWORD, __int64 *))(*(_QWORD *)v137 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
  v28 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v153, &v143) + 24);
  string = 0LL;
  v29 = WindowsCreateStringReference(&LocaleName, 0, &hstringHeader, &string);
  if ( v29 < 0 )
    RaiseException(v29, 1u, 0, 0LL);
  v30 = v27(v26, v133, string, v28, 0, (__int64 *)&v135);
  v8 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v31 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    goto LABEL_192;
  }
  v32 = v135;
  v33 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)&v135->Data1 + 80LL);
  v34 = v134;
  if ( v134 )
  {
    v134 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v33((__int64)v32, &v134);
  v8 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v36 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    goto LABEL_192;
  }
  v37 = v134;
  v38 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v134 + 80LL);
  v39 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v153, &v141) + 24);
  string = 0LL;
  v40 = WindowsCreateStringReference(L"authority", 9u, &hstringHeader, &string);
  if ( v40 < 0 )
    RaiseException(v40, 1u, 0, 0LL);
  v41 = v38(v37, string, v39, v139);
  v8 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v42 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    goto LABEL_192;
  }
  v43 = v134;
  v44 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v134 + 80LL);
  v45 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v153, &v140) + 24);
  string = 0LL;
  v46 = WindowsCreateStringReference(L"resource", 8u, &hstringHeader, &string);
  if ( v46 < 0 )
    RaiseException(v46, 1u, 0, 0LL);
  v47 = v44(v43, string, v45, v139);
  v8 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v48 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    goto LABEL_192;
  }
  v49 = v134;
  v50 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v134 + 80LL);
  string = 0LL;
  v51 = WindowsCreateStringReference(L"DeviceAuth", 0xAu, &hstringHeader, &string);
  if ( v51 < 0 )
    RaiseException(v51, 1u, 0, 0LL);
  v52 = string;
  v154 = 0LL;
  v53 = WindowsCreateStringReference(L"client_TokenType", 0x10u, &v153, &v154);
  if ( v53 < 0 )
    RaiseException(v53, 1u, 0, 0LL);
  v54 = v50(v49, v154, v52, v139);
  v8 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v55 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    goto LABEL_192;
  }
  v56 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v144;
  v57 = (*v144)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
  v58 = v57(v56, v135, &v136);
  v8 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v59 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    goto LABEL_192;
  }
  v60 = AwaitOperationResult<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
          v136,
          &v132);
  v8 = v60;
  if ( v60 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v60);
    v61 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v62 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    goto LABEL_192;
  }
  v63 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v132 + 56LL))(v132, &v149);
  v8 = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v63);
    v64 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v65 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
    goto LABEL_192;
  }
  if ( v149 )
  {
    v143 = 0LL;
    v148 = 0;
    v119 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v132 + 64LL))(v132, &v143);
    v8 = v119;
    if ( v119 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v119);
      v120 = v143;
      if ( v143 )
      {
        v143 = 0LL;
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v120 + 16LL))(v120);
      }
      v121 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v122 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v122 + 16LL))(v122);
      }
      goto LABEL_192;
    }
    v123 = (*(__int64 (__fastcall **)(const wchar_t *, unsigned int *))(*(_QWORD *)v143 + 48LL))(v143, &v148);
    v8 = v123;
    if ( v123 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v123);
      v124 = v143;
      if ( v143 )
      {
        v143 = 0LL;
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v124 + 16LL))(v124);
      }
      v125 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v126 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v126 + 16LL))(v126);
      }
      goto LABEL_192;
    }
    if ( v148 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x9C,
             (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
             (const char *)v148);
      v127 = v143;
      if ( v143 )
      {
        v143 = 0LL;
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v127 + 16LL))(v127);
      }
      v128 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v128 + 16LL))(v128);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v85 = v133;
      if ( !v133 )
        goto LABEL_192;
LABEL_191:
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      goto LABEL_192;
    }
    v129 = v143;
    if ( v143 )
    {
      v143 = 0LL;
      (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v129 + 16LL))(v129);
    }
    v130 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 16LL))(v130);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
    v131 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
  }
  else
  {
    v140 = 0LL;
    v142 = 0LL;
    v141 = 0LL;
    v150 = 0;
    v147 = 0;
    v138 = 0LL;
    v143 = 0LL;
    v66 = v132;
    v67 = *(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v132 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
    v68 = v67(v66, &v140);
    v8 = v68;
    if ( v68 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v68);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v69 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v70 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
      }
      goto LABEL_192;
    }
    v71 = (*(__int64 (__fastcall **)(const wchar_t *, int *))(*(_QWORD *)v140 + 56LL))(v140, &v150);
    v8 = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v71);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v72 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v73 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      goto LABEL_192;
    }
    v74 = v140;
    v75 = *(__int64 (__fastcall **)(const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v140 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
    v76 = v75(v74, 0LL, &v142);
    v8 = v76;
    if ( v76 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v76);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v77 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v78 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
      }
      goto LABEL_192;
    }
    v79 = v142;
    v80 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v142 + 48LL);
    WindowsDeleteString(v138);
    v138 = 0LL;
    v81 = v80(v79, &v138);
    v8 = v81;
    if ( v81 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v81);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v82 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v83 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
      }
      goto LABEL_192;
    }
    if ( WindowsIsStringEmpty(v138) )
    {
      v8 = -2147024581;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)0x8007013BLL);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v84 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v85 = v133;
      if ( !v133 )
        goto LABEL_192;
      goto LABEL_191;
    }
    v86 = v142;
    v87 = *(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v142 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
    v88 = v87(v86, &v141);
    v8 = v88;
    if ( v88 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v88);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      v89 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v89 + 16LL))(v89);
      }
      v90 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
      }
      v91 = v140;
      if ( v140 )
      {
        v140 = 0LL;
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v91 + 16LL))(v91);
      }
      v92 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
      }
      v93 = v136;
      if ( v136 )
      {
        v136 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
      }
      v94 = v134;
      if ( v134 )
      {
        v134 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
      }
      v95 = v135;
      if ( v135 )
      {
        v135 = 0LL;
        (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v95->Data1 + 16LL))(v95);
      }
      v96 = v137;
      if ( v137 )
      {
        v137 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
      }
      v97 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
      }
      v98 = v145;
      if ( v145 )
      {
        v145 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
      }
      v99 = v146;
      if ( v146 )
      {
        v146 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
      }
      v100 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v144;
      if ( v144 )
      {
        v144 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v100)[2])(v100);
      }
      return v8;
    }
    v101 = (*(__int64 (__fastcall **)(const wchar_t *, int *))(*(_QWORD *)v141 + 56LL))(v141, &v147);
    v8 = v101;
    if ( v101 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v101);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v102 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v103 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
      }
      goto LABEL_192;
    }
    if ( !v147 )
    {
      v8 = -2147024581;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)0x8007013BLL);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v138);
      v138 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v140);
      v104 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v137);
      v105 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
      }
      goto LABEL_192;
    }
    v106 = v138;
    v138 = 0LL;
    *a4 = v106;
    WindowsDeleteString(0LL);
    WindowsDeleteString(v138);
    v138 = 0LL;
    v107 = v141;
    if ( v141 )
    {
      v141 = 0LL;
      (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v107 + 16LL))(v107);
    }
    v108 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
    }
    v109 = v140;
    if ( v140 )
    {
      v140 = 0LL;
      (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v109 + 16LL))(v109);
    }
    v110 = v132;
    if ( v132 )
    {
      v132 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
    }
    v111 = v136;
    if ( v136 )
    {
      v136 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
    }
    v112 = v134;
    if ( v134 )
    {
      v134 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
    }
    v113 = v135;
    if ( v135 )
    {
      v135 = 0LL;
      (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v113->Data1 + 16LL))(v113);
    }
    v114 = v137;
    if ( v137 )
    {
      v137 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
    }
    v115 = v133;
    if ( v133 )
    {
      v133 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
    }
    v116 = v145;
    if ( v145 )
    {
      v145 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v116 + 16LL))(v116);
    }
    v117 = v146;
    if ( v146 )
    {
      v146 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v117 + 16LL))(v117);
    }
    v118 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v144;
    if ( v144 )
    {
      v144 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v118)[2])(v118);
    }
  }
  return 0LL;
}
