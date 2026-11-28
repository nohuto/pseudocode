/*
 * XREFs of ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18009103C
 * Callers:
 *     ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008EF70 (-Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800844D4 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z @ 0x180084584 (--$-0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z.c)
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180084688 (--$As@UIWebAuthenticationCoreManagerInterop@@@-$ComPtr@UIWebAuthenticationCoreManagerStatics@Cor.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800848C4 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180084918 (--$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Win.c)
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18008499C (--$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@UDeskto.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084AC4 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084B08 (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rsi
  HSTRING v16; // rdi
  HSTRING *v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v23; // rdi
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 (__fastcall ***v33)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v34)(_QWORD, GUID *, __int64 *); // rdi
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // eax
  unsigned int v43; // r8d
  __int64 v44; // rcx
  __int64 v45; // rcx
  wil::details::runtime_init_wrapper *v46; // rcx
  __int64 v48; // [rsp+40h] [rbp-79h] BYREF
  __int64 v49; // [rsp+48h] [rbp-71h] BYREF
  __int64 v50; // [rsp+50h] [rbp-69h] BYREF
  __int64 v51; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v52[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-51h] BYREF
  __int64 v54; // [rsp+70h] [rbp-49h] BYREF
  __int64 v55; // [rsp+78h] [rbp-41h] BYREF
  int v56[2]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v57; // [rsp+88h] [rbp-31h] BYREF
  int v58; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  char v60; // [rsp+A1h] [rbp-18h]
  HSTRING string; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING v63[4]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( a2 )
  {
    v4 = RoInitialize(1LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 4291LL;
      goto LABEL_3;
    }
    v60 = 1;
    v59 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           (__int64)string,
           (__int64 *)&v59);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10CC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v6);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      RoUninitialize(v46);
      return v4;
    }
    v50 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
           0x38u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
           (__int64)string,
           &v50);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      goto LABEL_68;
    }
    v49 = 0LL;
    v8 = v59;
    v9 = (*v59)[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)L"https://login.windows.net");
    v10 = v9(v8, (GUID *)string, &v49);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_14;
    }
    v51 = 0LL;
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v49,
            &v51);
    v4 = v11;
    if ( v11 >= 0 )
    {
      if ( v51 )
      {
        v53 = 0LL;
        v14 = v50;
        v15 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v50 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)&string,
          (const WCHAR *)L"{268761a2-03f3-40df-8a8b-c3db24145b6b}");
        v16 = string;
        v17 = Windows::Internal::StringReference::StringReference(v63, L"service::www.microsoft.com::mbi_ssl");
        v18 = v15(v14, v51, *v17, v16, 1, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v53);
        v4 = v18;
        if ( v18 >= 0 )
        {
          v48 = 0LL;
          v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v53)[10])(
                  v53,
                  &v48);
          v4 = v19;
          if ( v19 >= 0 )
          {
            v21 = v48;
            v22 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v48 + 80LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&string,
              (const WCHAR *)L"https://onestore.microsoft.com");
            v23 = string;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v63,
              (const WCHAR *)L"resource");
            v24 = v22(v21, v63[0], v23, v52);
            v4 = v24;
            if ( v24 >= 0 )
            {
              v26 = v48;
              v27 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v48 + 80LL);
              v28 = *Windows::Internal::StringReference::StringReference(&string, L"organizations");
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v63,
                (const WCHAR *)L"authority");
              v29 = v27(v26, v63[0], v28, v52);
              v4 = v29;
              if ( v29 >= 0 )
              {
                v57 = 0LL;
                v54 = 0LL;
                *(_QWORD *)v56 = 0LL;
                v55 = 0LL;
                v31 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                        &v59,
                        &v57);
                v4 = v31;
                if ( v31 >= 0 )
                {
                  v33 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v53;
                  v34 = **v53;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                  v35 = v34(v33, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v54);
                  v4 = v35;
                  if ( v35 >= 0 )
                  {
                    v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, int *))(*(_QWORD *)v57 + 48LL))(
                            v57,
                            a2,
                            v54,
                            &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                            v56);
                    v4 = v37;
                    if ( v37 >= 0 )
                    {
                      v39 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                              *(__int64 *)v56,
                              &v55);
                      v4 = v39;
                      if ( v39 >= 0 )
                      {
                        if ( !v55 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                          v41 = v48;
                          if ( v48 )
                          {
                            v48 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                          v4 = -2147023728;
                          goto LABEL_68;
                        }
                        v58 = 5;
                        v42 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v55 + 56LL))(v55, &v58);
                        v4 = v42;
                        if ( v42 >= 0 )
                        {
                          if ( !v58 )
                          {
                            SystemSettings::DataModel::CSettingBase::OnValueChanged(
                              this,
                              (const WCHAR *)&stru_1802DA8F8,
                              v43);
                            *((_BYTE *)this + 250) = 1;
                            SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(a2);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                          v45 = v48;
                          if ( v48 )
                          {
                            v48 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                          v4 = 0;
                          goto LABEL_68;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x1103,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                          (const char *)(unsigned int)v42);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                        v44 = v48;
                        if ( v48 )
                        {
                          v48 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x10FD,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                          (const char *)(unsigned int)v39);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                        v40 = v48;
                        if ( v48 )
                        {
                          v48 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x10FA,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                        (const char *)(unsigned int)v37);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                      v38 = v48;
                      if ( v48 )
                      {
                        v48 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                      }
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x10F6,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                      (const char *)(unsigned int)v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                    v36 = v48;
                    if ( v48 )
                    {
                      v48 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10F5,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                    (const char *)(unsigned int)v31);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                  v32 = v48;
                  if ( v48 )
                  {
                    v48 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10EE,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                  (const char *)(unsigned int)v29);
                v30 = v48;
                if ( v48 )
                {
                  v48 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x10EA,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                (const char *)(unsigned int)v24);
              v25 = v48;
              if ( v48 )
              {
                v48 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10E7,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
              (const char *)(unsigned int)v19);
            v20 = v48;
            if ( v48 )
            {
              v48 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10E4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_21;
      }
      v4 = -2147023728;
      v12 = 2147943568LL;
      v13 = 4316LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 4313LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
      (const char *)v12);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    goto LABEL_17;
  }
  v4 = -2147024809;
  v5 = 4289LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
    (const char *)v4);
  return v4;
}
