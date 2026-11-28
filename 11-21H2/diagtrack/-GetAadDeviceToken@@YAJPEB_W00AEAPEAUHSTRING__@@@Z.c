/*
 * XREFs of ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x18013CE2C
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801D8AD8 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18013ECC0 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x18013ECF8 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x18013EEF0 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall GetAadDeviceToken(PCWSTR sourceString, PCWSTR a2, PCWSTR a3, HSTRING *a4)
{
  HRESULT v8; // eax
  HSTRING v9; // rbx
  int ActivationFactory; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  HRESULT v25; // eax
  HSTRING v26; // rbx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, HSTRING, HSTRING, _DWORD, __int64 *); // r14
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rdx
  HRESULT v33; // eax
  HSTRING v34; // rsi
  HRESULT v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  GUID *v38; // rbx
  __int64 (__fastcall *v39)(__int64, __int64 *); // rsi
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING, HSTRING, _BYTE *); // r14
  unsigned __int64 v45; // rdx
  HRESULT v46; // eax
  HSTRING v47; // rsi
  HRESULT v48; // eax
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HRESULT v53; // eax
  HSTRING v54; // rdi
  HRESULT v55; // eax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 (__fastcall *v59)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HRESULT v60; // eax
  HSTRING v61; // rdi
  HRESULT v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  __int64 (__fastcall ***v65)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v66)(_QWORD, GUID *, __int64 *); // rdi
  int v67; // eax
  __int64 v68; // rcx
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, __int64 *); // rdi
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 (__fastcall *v84)(__int64, _QWORD, __int64 *); // rdi
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rbx
  __int64 (__fastcall *v89)(__int64, HSTRING *); // rdi
  int v90; // eax
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rbx
  __int64 (__fastcall *v96)(__int64, __int64 *); // rdi
  int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  GUID *v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 (__fastcall ***v109)(_QWORD, _QWORD, _QWORD); // rcx
  int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int64 v113; // rcx
  __int64 v114; // rcx
  HSTRING v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rcx
  GUID *v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 (__fastcall ***v127)(_QWORD, _QWORD, _QWORD); // rcx
  int v128; // eax
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rcx
  int v132; // eax
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v142; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v143; // [rsp+50h] [rbp-B0h] BYREF
  GUID *v144; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v145; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v146; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v147; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v148[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v149; // [rsp+80h] [rbp-80h] BYREF
  __int64 v150; // [rsp+88h] [rbp-78h] BYREF
  __int64 v151; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v152)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  __int64 v153; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v154; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v155; // [rsp+B0h] [rbp-50h] BYREF
  int v156; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v157; // [rsp+BCh] [rbp-44h] BYREF
  int v158; // [rsp+C0h] [rbp-40h] BYREF
  int v159; // [rsp+C4h] [rbp-3Ch] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v162; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING v163; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v152 = 0LL;
  v154 = 0LL;
  v153 = 0LL;
  v142 = 0LL;
  v146 = 0LL;
  v144 = 0LL;
  v143 = 0LL;
  v145 = 0LL;
  v141 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string);
  if ( v8 < 0 )
  {
    RaiseException(v8, 1u, 0, 0LL);
    __debugbreak();
  }
  v9 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v152);
  ActivationFactory = RoGetActivationFactory(v9, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v152);
  v11 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)ActivationFactory);
    v12 = v153;
    if ( v153 )
    {
      v153 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v154;
    if ( v154 )
    {
      v154 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v152;
    if ( v152 )
    {
      v152 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v14)[2])(v14);
    }
    return v11;
  }
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v152;
  v17 = **v152;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v154);
  v18 = v17(v16, &GUID_54e633fe_96e0_41e8_9832_1298897c2aaf, &v154);
  v11 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v18);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
LABEL_210:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v153);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v154);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v152);
    return v11;
  }
  v19 = v154;
  v20 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v154 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v153);
  string = 0LL;
  v21 = WindowsCreateStringReference(L"https://login.windows.net", 0x19u, &hstringHeader, &string);
  if ( v21 < 0 )
    RaiseException(v21, 1u, 0, 0LL);
  v22 = v20(v19, string, &v153);
  v11 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v22);
    goto LABEL_13;
  }
  v23 = AwaitOperationResult<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
          v153,
          &v142);
  v11 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v24 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_210;
  }
  string = 0LL;
  v25 = WindowsCreateStringReference(
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x38u,
          &hstringHeader,
          &string);
  if ( v25 < 0 )
  {
    RaiseException(v25, 1u, 0, 0LL);
    __debugbreak();
  }
  v26 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
  v27 = RoGetActivationFactory(v26, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v146);
  v11 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v28 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_210;
  }
  v29 = v146;
  v30 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, _DWORD, __int64 *))(*(_QWORD *)v146 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
  string = 0LL;
  v31 = -1LL;
  v32 = -1LL;
  do
    ++v32;
  while ( sourceString[v32] );
  if ( v32 > 0xFFFFFFFF || (int)v32 + 1 < (unsigned int)v32 )
  {
LABEL_220:
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
    JUMPOUT(0x18013ECB7LL);
  }
  v33 = WindowsCreateStringReference(sourceString, v32, &hstringHeader, &string);
  if ( v33 < 0 )
    RaiseException(v33, 1u, 0, 0LL);
  v34 = string;
  v163 = 0LL;
  v35 = WindowsCreateStringReference(&LocaleName, 0, &v162, &v163);
  if ( v35 < 0 )
    RaiseException(v35, 1u, 0, 0LL);
  v36 = v30(v29, v142, v163, v34, 0, (__int64 *)&v144);
  v11 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v37 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    goto LABEL_210;
  }
  v38 = v144;
  v39 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)&v144->Data1 + 80LL);
  v40 = v143;
  if ( v143 )
  {
    v143 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = v39((__int64)v38, &v143);
  v11 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v42 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    goto LABEL_210;
  }
  v43 = v143;
  v44 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v143 + 80LL);
  v163 = 0LL;
  v45 = -1LL;
  do
    ++v45;
  while ( a3[v45] );
  if ( v45 > 0xFFFFFFFF || (int)v45 + 1 < (unsigned int)v45 )
  {
LABEL_219:
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_220;
  }
  v46 = WindowsCreateStringReference(a3, v45, &v162, &v163);
  if ( v46 < 0 )
    RaiseException(v46, 1u, 0, 0LL);
  v47 = v163;
  string = 0LL;
  v48 = WindowsCreateStringReference(L"authority", 9u, &hstringHeader, &string);
  if ( v48 < 0 )
    RaiseException(v48, 1u, 0, 0LL);
  v49 = v44(v43, string, v47, v148);
  v11 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v50 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    goto LABEL_210;
  }
  v51 = v143;
  v52 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v143 + 80LL);
  v163 = 0LL;
  do
    ++v31;
  while ( a2[v31] );
  if ( v31 > 0xFFFFFFFF || (int)v31 + 1 < (unsigned int)v31 )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_219;
  }
  v53 = WindowsCreateStringReference(a2, v31, &v162, &v163);
  if ( v53 < 0 )
    RaiseException(v53, 1u, 0, 0LL);
  v54 = v163;
  string = 0LL;
  v55 = WindowsCreateStringReference(L"resource", 8u, &hstringHeader, &string);
  if ( v55 < 0 )
    RaiseException(v55, 1u, 0, 0LL);
  v56 = v52(v51, string, v54, v148);
  v11 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v57 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    goto LABEL_210;
  }
  v58 = v143;
  v59 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v143 + 80LL);
  v163 = 0LL;
  v60 = WindowsCreateStringReference(L"DeviceAuth", 0xAu, &v162, &v163);
  if ( v60 < 0 )
    RaiseException(v60, 1u, 0, 0LL);
  v61 = v163;
  string = 0LL;
  v62 = WindowsCreateStringReference(L"client_TokenType", 0x10u, &hstringHeader, &string);
  if ( v62 < 0 )
    RaiseException(v62, 1u, 0, 0LL);
  v63 = v59(v58, string, v61, v148);
  v11 = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v64 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    goto LABEL_210;
  }
  v65 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v152;
  v66 = (*v152)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
  v67 = v66(v65, v144, &v145);
  v11 = v67;
  if ( v67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v68 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    goto LABEL_210;
  }
  v69 = AwaitOperationResult<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
          v145,
          &v141);
  v11 = v69;
  if ( v69 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v69);
    v70 = v141;
    if ( v141 )
    {
      v141 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v71 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    goto LABEL_210;
  }
  v72 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v141 + 56LL))(v141, &v158);
  v11 = v72;
  if ( v72 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v72);
    v73 = v141;
    if ( v141 )
    {
      v141 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v74 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    goto LABEL_210;
  }
  if ( v158 )
  {
    v155 = 0LL;
    v157 = 0;
    v128 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v141 + 64LL))(v141, &v155);
    v11 = v128;
    if ( v128 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v128);
      v129 = v155;
      if ( v155 )
      {
        v155 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 16LL))(v129);
      }
      v130 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 16LL))(v130);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v131 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
      }
      goto LABEL_210;
    }
    v132 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v155 + 48LL))(v155, &v157);
    v11 = v132;
    if ( v132 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v132);
      v133 = v155;
      if ( v155 )
      {
        v155 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v133 + 16LL))(v133);
      }
      v134 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v134 + 16LL))(v134);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v135 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v135 + 16LL))(v135);
      }
      goto LABEL_210;
    }
    if ( v157 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x9C,
              (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
              (const char *)v157);
      v136 = v155;
      if ( v155 )
      {
        v155 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
      }
      v137 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v94 = v142;
      if ( !v142 )
        goto LABEL_210;
LABEL_209:
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
      goto LABEL_210;
    }
    v138 = v155;
    if ( v155 )
    {
      v155 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
    }
    v139 = v141;
    if ( v141 )
    {
      v141 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
    v140 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v153);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v154);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v152);
  }
  else
  {
    v150 = 0LL;
    v149 = 0LL;
    v151 = 0LL;
    v159 = 0;
    v156 = 0;
    v147 = 0LL;
    v155 = 0LL;
    v75 = v141;
    v76 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v141 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
    v77 = v76(v75, &v150);
    v11 = v77;
    if ( v77 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v77);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v78 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v79 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
      }
      goto LABEL_210;
    }
    v80 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v150 + 56LL))(v150, &v159);
    v11 = v80;
    if ( v80 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v80);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v81 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v82 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      goto LABEL_210;
    }
    v83 = v150;
    v84 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v150 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
    v85 = v84(v83, 0LL, &v149);
    v11 = v85;
    if ( v85 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v85);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v86 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v87 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
      }
      goto LABEL_210;
    }
    v88 = v149;
    v89 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v149 + 48LL);
    WindowsDeleteString(v147);
    v147 = 0LL;
    v90 = v89(v88, &v147);
    v11 = v90;
    if ( v90 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v90);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v91 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v92 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
      }
      goto LABEL_210;
    }
    if ( WindowsIsStringEmpty(v147) )
    {
      v11 = -2147024581;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)0x8007013BLL);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v93 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v94 = v142;
      if ( !v142 )
        goto LABEL_210;
      goto LABEL_209;
    }
    v95 = v149;
    v96 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v149 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
    v97 = v96(v95, &v151);
    v11 = v97;
    if ( v97 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v97);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      v98 = v151;
      if ( v151 )
      {
        v151 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
      }
      v99 = v149;
      if ( v149 )
      {
        v149 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
      }
      v100 = v150;
      if ( v150 )
      {
        v150 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
      }
      v101 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
      }
      v102 = v145;
      if ( v145 )
      {
        v145 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
      }
      v103 = v143;
      if ( v143 )
      {
        v143 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
      }
      v104 = v144;
      if ( v144 )
      {
        v144 = 0LL;
        (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v104->Data1 + 16LL))(v104);
      }
      v105 = v146;
      if ( v146 )
      {
        v146 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
      }
      v106 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
      }
      v107 = v153;
      if ( v153 )
      {
        v153 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
      }
      v108 = v154;
      if ( v154 )
      {
        v154 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
      }
      v109 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v152;
      if ( v152 )
      {
        v152 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v109)[2])(v109);
      }
      return v11;
    }
    v110 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v151 + 56LL))(v151, &v156);
    v11 = v110;
    if ( v110 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)(unsigned int)v110);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v111 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v112 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
      }
      goto LABEL_210;
    }
    if ( !v156 )
    {
      v11 = -2147024581;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
        (const char *)0x8007013BLL);
      WindowsDeleteString(0LL);
      WindowsDeleteString(v147);
      v147 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v151);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v149);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v150);
      v113 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v145);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v144);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v146);
      v114 = v142;
      if ( v142 )
      {
        v142 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
      }
      goto LABEL_210;
    }
    v115 = v147;
    v147 = 0LL;
    *a4 = v115;
    WindowsDeleteString(0LL);
    WindowsDeleteString(v147);
    v147 = 0LL;
    v116 = v151;
    if ( v151 )
    {
      v151 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v116 + 16LL))(v116);
    }
    v117 = v149;
    if ( v149 )
    {
      v149 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v117 + 16LL))(v117);
    }
    v118 = v150;
    if ( v150 )
    {
      v150 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
    }
    v119 = v141;
    if ( v141 )
    {
      v141 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v119 + 16LL))(v119);
    }
    v120 = v145;
    if ( v145 )
    {
      v145 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v120 + 16LL))(v120);
    }
    v121 = v143;
    if ( v143 )
    {
      v143 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
    }
    v122 = v144;
    if ( v144 )
    {
      v144 = 0LL;
      (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v122->Data1 + 16LL))(v122);
    }
    v123 = v146;
    if ( v146 )
    {
      v146 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
    }
    v124 = v142;
    if ( v142 )
    {
      v142 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
    }
    v125 = v153;
    if ( v153 )
    {
      v153 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
    }
    v126 = v154;
    if ( v154 )
    {
      v154 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v126 + 16LL))(v126);
    }
    v127 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v152;
    if ( v152 )
    {
      v152 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v127)[2])(v127);
    }
  }
  return 0LL;
}
