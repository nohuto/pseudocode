/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18009D390
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009B84C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800562BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180084688 (--$As@UIWebAuthenticationCoreManagerInterop@@@-$ComPtr@UIWebAuthenticationCoreManagerStatics@Cor.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800848C4 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@PEAUIWebTokenRequestResult@Core@Web@Authentication@Security@3@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180084950 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084AC4 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084B08 (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180090D18 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009B9C8 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009C274 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18009C7AC (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CAD0 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CD84 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned __int32 v4; // ebx
  __int64 *v6; // r12
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rsi
  unsigned int v10; // r8d
  PVOID Reserved1; // rdi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  _QWORD *v17; // r15
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  char *StringRawBuffer; // rax
  int ActivationFactory; // eax
  __int64 v23; // rdx
  char *v24; // rax
  __int64 v25; // rbx
  int SoleSecondaryMsaId; // eax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rdi
  int v29; // eax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rbx
  int v31; // edx
  __int64 v32; // r8
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *); // rsi
  unsigned int v38; // r8d
  PVOID v39; // rdi
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64, __int64, __int64, GUID *, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rdx
  SystemSettings::CDPDataModel::MsaIdentityProvider *v48; // rcx
  int v49; // eax
  __int64 v50; // rdx
  char *v51; // rax
  __int64 v52; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  HSTRING v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v65; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER sourceString; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v70; // [rsp+F8h] [rbp-8h]
  HSTRING_HEADER v71; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v72; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v67 = a2;
  if ( !a3 )
  {
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)0x80004003LL);
    return v4;
  }
  *a3 = 0LL;
  v6 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return _AllocString<CTCoAllocPolicy>((__int64)this, a2, *v6);
  v64 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
         v70,
         (__int64 *)&v64);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v7);
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    return v4;
  }
  v52 = 0LL;
  v8 = v64;
  v9 = (*v64)[12];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_1802AD768,
                v10)[1].Reserved.Reserved1;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&sourceString, (const WCHAR **)off_1802AD760, v12);
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), PVOID, PVOID, __int64 *))v9)(
          v8,
          v13[1].Reserved.Reserved1,
          Reserved1,
          &v52);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 56LL;
LABEL_9:
    v16 = (unsigned int)v14;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v16);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    goto LABEL_74;
  }
  v17 = (_QWORD *)((char *)this + 8);
  v14 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
          v52,
          (__int64 *)this + 1);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 60LL;
    goto LABEL_9;
  }
  v18 = *v17;
  if ( !*v17 )
  {
    v4 = -2147023692;
    v16 = 2147943604LL;
    v15 = 61LL;
    goto LABEL_10;
  }
  string = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, &string);
  v4 = v19;
  if ( v19 < 0 )
  {
    v20 = 66LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v19);
LABEL_72:
    Windows::Internal::String::~String(&string);
    goto LABEL_73;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 40,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v4 = v19;
  if ( v19 < 0 )
  {
    v20 = 69LL;
    goto LABEL_17;
  }
  v55 = 0LL;
  v54 = 0LL;
  ActivationFactory = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1,
                        &v54);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v23 = 74LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_71:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Windows::Internal::String::~String(&v55);
    goto LABEL_72;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v54 + 56LL))(v54, &v55);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v23 = 77LL;
    goto LABEL_22;
  }
  v24 = (char *)WindowsGetStringRawBuffer(v55, 0LL);
  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)this + 64,
                        v24,
                        0xFFFFFFFFFFFFFFFFuLL);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v23 = 80LL;
    goto LABEL_22;
  }
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  v25 = v70;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v25, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, this);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v23 = 84LL;
    goto LABEL_22;
  }
  memset(&sourceString, 0, sizeof(sourceString));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)&sourceString.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&sourceString.Reserved.Reserved2[16] = -1LL;
  if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(
              this,
              (unsigned __int16 **)&sourceString) < 0 )
  {
    SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
                           this,
                           (unsigned __int16 **)&sourceString);
    v4 = SoleSecondaryMsaId;
    if ( SoleSecondaryMsaId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)SoleSecondaryMsaId);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v4);
LABEL_70:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      goto LABEL_71;
    }
  }
  v58 = 0LL;
  if ( !sourceString.Reserved.Reserved1 )
  {
    v4 = -2147467261;
    goto LABEL_68;
  }
  v4 = Windows::Internal::String::_InitializeHelper(&v58, (PCNZWCH)sourceString.Reserved.Reserved1);
  if ( (v4 & 0x80000000) != 0 )
  {
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v4);
    goto LABEL_69;
  }
  v57 = 0LL;
  v27 = v64;
  v28 = (*v64)[10];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  v29 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, HSTRING, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v28)(
          v27,
          *v17,
          v58,
          &v57);
  v4 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v29);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
LABEL_69:
    Windows::Internal::String::~String(&v58);
    goto LABEL_70;
  }
  v56 = 0LL;
  v30 = v57;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
  v33 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
          v30,
          v31,
          v32);
  if ( v33 >= 0 )
    v33 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v30)[8])(v30, &v56);
  v4 = -2147023579;
  if ( v33 == -2147023579 || !v56 )
  {
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    goto LABEL_36;
  }
  v59 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v34 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
          v70,
          &v59);
  v4 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v34);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    goto LABEL_44;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&hstringHeader,
          (size_t *)L"service::%s::%s",
          *((_QWORD *)this + 11),
          L"MBI_SSL");
  v4 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v35);
LABEL_47:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_43;
  }
  v60 = 0LL;
  v36 = v59;
  v37 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v59 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, (const WCHAR **)off_1802AD758, v38)[1].Reserved.Reserved1;
  v66 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v72, &v66, v40);
  v42 = v37(v36, *v17, v41[1].Reserved.Reserved1, v39, 0, &v60);
  v4 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v42);
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    goto LABEL_47;
  }
  v62 = 0LL;
  v43 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
          &v64,
          &v62);
  v4 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v43);
LABEL_53:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    goto LABEL_50;
  }
  v61 = 0LL;
  v63 = 0LL;
  v44 = v62;
  v45 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v62 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  v46 = v45(v44, v67, v60, v56, &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9, &v61);
  v4 = v46;
  if ( v46 < 0 )
  {
    v47 = 133LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v46);
LABEL_57:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    goto LABEL_53;
  }
  v46 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
          v61,
          (__int64)&v63,
          8u);
  v4 = v46;
  if ( v46 < 0 )
  {
    v47 = 136LL;
    goto LABEL_56;
  }
  v65 = 0LL;
  v49 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v48, v63, &v65);
  v4 = v49;
  if ( v49 < 0 )
  {
    v50 = 141LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v50,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v49);
    Windows::Internal::String::~String(&v65);
    goto LABEL_57;
  }
  v51 = (char *)WindowsGetStringRawBuffer(v65, 0LL);
  v49 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v6,
          v51,
          0xFFFFFFFFFFFFFFFFuLL);
  v4 = v49;
  if ( v49 < 0 )
  {
    v50 = 144LL;
    goto LABEL_62;
  }
  Windows::Internal::String::~String(&v65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  Windows::Internal::String::~String(&v58);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  Windows::Internal::String::~String(&v55);
  Windows::Internal::String::~String(&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  return _AllocString<CTCoAllocPolicy>((__int64)this, a2, *v6);
}
