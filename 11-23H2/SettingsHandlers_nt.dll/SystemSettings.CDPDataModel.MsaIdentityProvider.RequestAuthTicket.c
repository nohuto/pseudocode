/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@PEAUIWebTokenRequestResult@Core@Web@Authentication@Security@3@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        char **a3)
{
  unsigned __int32 v5; // ebx
  const unsigned __int16 **v7; // r12
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  _QWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  char *StringRawBuffer; // rax
  int ActivationFactory; // eax
  __int64 v22; // rdx
  char *v23; // rax
  __int64 v24; // rbx
  int SoleSecondaryMsaId; // eax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v27)(_QWORD, GUID *, __int64 *); // rdi
  int v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rbx
  int v30; // edx
  __int64 v31; // r8
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *); // rsi
  PVOID v37; // rdi
  HSTRING_HEADER *v38; // rax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64, __int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v43; // eax
  __int64 v44; // rdx
  SystemSettings::CDPDataModel::MsaIdentityProvider *v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  char *v48; // rax
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  HSTRING v55; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v60; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v62; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v63; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER sourceString; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-8h]
  HSTRING_HEADER v68; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v69; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v64 = a2;
  if ( !a3 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)0x80004003LL);
    return v5;
  }
  *a3 = 0LL;
  v7 = (const unsigned __int16 **)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    return _AllocString<CTCoAllocPolicy>((unsigned __int64)this, a2, *v7, a3);
  }
  v61 = 0LL;
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
         v67,
         (__int64 *)&v61);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v8);
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    return v5;
  }
  v49 = 0LL;
  v9 = v61;
  v10 = (*v61)[12];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_1802AD768)[1].Reserved.Reserved1;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&sourceString, (const WCHAR **)off_1802AD760);
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), PVOID, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v10)(
          v9,
          v12[1].Reserved.Reserved1,
          Reserved1,
          &v49);
  v5 = v13;
  if ( v13 < 0 )
  {
    v14 = 56LL;
LABEL_9:
    v15 = (unsigned int)v13;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v15);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    goto LABEL_74;
  }
  v16 = (_QWORD *)((char *)this + 8);
  v13 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
          v49,
          (__int64 *)this + 1);
  v5 = v13;
  if ( v13 < 0 )
  {
    v14 = 60LL;
    goto LABEL_9;
  }
  v17 = *v16;
  if ( !*v16 )
  {
    v5 = -2147023692;
    v15 = 2147943604LL;
    v14 = 61LL;
    goto LABEL_10;
  }
  string = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, &string);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 66LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v18);
LABEL_72:
    Windows::Internal::String::~String(&string);
    goto LABEL_73;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 40,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 69LL;
    goto LABEL_17;
  }
  v52 = 0LL;
  v51 = 0LL;
  ActivationFactory = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1,
                        &v51);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = 74LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_71:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    Windows::Internal::String::~String(&v52);
    goto LABEL_72;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v51 + 56LL))(v51, &v52);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = 77LL;
    goto LABEL_22;
  }
  v23 = (char *)WindowsGetStringRawBuffer(v52, 0LL);
  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)this + 64,
                        v23,
                        0xFFFFFFFFFFFFFFFFuLL);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = 80LL;
    goto LABEL_22;
  }
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  v24 = v67;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v24, (__int64)&GUID_07650a66_66ea_489d_aa90_0dabc75f3567, (__int64)this);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = 84LL;
    goto LABEL_22;
  }
  memset(&sourceString, 0, sizeof(sourceString));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)&sourceString.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&sourceString.Reserved.Reserved2[16] = -1LL;
  if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(this, (char **)&sourceString) < 0 )
  {
    SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
                           this,
                           (char **)&sourceString);
    v5 = SoleSecondaryMsaId;
    if ( SoleSecondaryMsaId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)SoleSecondaryMsaId);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v5);
LABEL_70:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      goto LABEL_71;
    }
  }
  v55 = 0LL;
  if ( !sourceString.Reserved.Reserved1 )
  {
    v5 = -2147467261;
    goto LABEL_68;
  }
  v5 = Windows::Internal::String::_InitializeHelper(&v55, (PCNZWCH)sourceString.Reserved.Reserved1);
  if ( (v5 & 0x80000000) != 0 )
  {
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v5);
    goto LABEL_69;
  }
  v54 = 0LL;
  v26 = v61;
  v27 = (*v61)[10];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  v28 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, HSTRING, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v27)(
          v26,
          *v16,
          v55,
          &v54);
  v5 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      98LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v28);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
LABEL_69:
    Windows::Internal::String::~String(&v55);
    goto LABEL_70;
  }
  v53 = 0LL;
  v29 = v54;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  v32 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
          v29,
          v30,
          v31);
  if ( v32 >= 0 )
  {
    v32 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v29)[8])(v29, &v53);
  }
  v5 = -2147023579;
  if ( v32 == -2147023579 || !v53 )
  {
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    goto LABEL_36;
  }
  v56 = 0LL;
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v33 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
          v67,
          &v56);
  v5 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v33);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    goto LABEL_44;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&hstringHeader,
          (size_t *)L"service::%s::%s",
          *((_QWORD *)this + 11),
          L"MBI_SSL");
  v5 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v34);
LABEL_47:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_43;
  }
  v57 = 0LL;
  v35 = v56;
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v56 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v68, (const WCHAR **)off_1802AD758)[1].Reserved.Reserved1;
  v63 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
  v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v63);
  v39 = v36(v35, *v16, v38[1].Reserved.Reserved1, v37, 0, &v57);
  v5 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v39);
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    goto LABEL_47;
  }
  v59 = 0LL;
  v40 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
          &v61,
          &v59);
  v5 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v40);
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    goto LABEL_50;
  }
  v58 = 0LL;
  v60 = 0LL;
  v41 = v59;
  v42 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v59 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  v43 = v42(v41, v64, v57, v53, &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9, &v58);
  v5 = v43;
  if ( v43 < 0 )
  {
    v44 = 133LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v43);
LABEL_57:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    goto LABEL_53;
  }
  v43 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
          v58,
          (__int64)&v60,
          8LL);
  v5 = v43;
  if ( v43 < 0 )
  {
    v44 = 136LL;
    goto LABEL_56;
  }
  v62 = 0LL;
  v46 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v45, v60, &v62);
  v5 = v46;
  if ( v46 < 0 )
  {
    v47 = 141LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v47,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v46);
    Windows::Internal::String::~String(&v62);
    goto LABEL_57;
  }
  v48 = (char *)WindowsGetStringRawBuffer(v62, 0LL);
  v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v7,
          v48,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v46;
  if ( v46 < 0 )
  {
    v47 = 144LL;
    goto LABEL_62;
  }
  Windows::Internal::String::~String(&v62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  Windows::Internal::String::~String(&v55);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  Windows::Internal::String::~String(&v52);
  Windows::Internal::String::~String(&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  return _AllocString<CTCoAllocPolicy>((unsigned __int64)this, a2, *v7, a3);
}
