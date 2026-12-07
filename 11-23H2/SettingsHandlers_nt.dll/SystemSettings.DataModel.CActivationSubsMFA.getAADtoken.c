/*
 * XREFs of ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v43; // rcx
  __int64 v44; // rcx
  wil::details::runtime_init_wrapper *v45; // rcx
  __int64 v47; // [rsp+40h] [rbp-79h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-71h] BYREF
  __int64 v49; // [rsp+50h] [rbp-69h] BYREF
  __int64 v50; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v51[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-51h] BYREF
  __int64 v53; // [rsp+70h] [rbp-49h] BYREF
  __int64 v54; // [rsp+78h] [rbp-41h] BYREF
  int v55[2]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v56; // [rsp+88h] [rbp-31h] BYREF
  int v57; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  char v59; // [rsp+A1h] [rbp-18h]
  HSTRING string; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING v62[4]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( a2 )
  {
    v4 = RoInitialize(1LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 4291LL;
      goto LABEL_3;
    }
    v59 = 1;
    v58 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           (__int64)string,
           (__int64 *)&v58);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4300LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v6);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
      RoUninitialize(v45);
      return v4;
    }
    v49 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
           0x38u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
           (__int64)string,
           &v49);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4305LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_68;
    }
    v48 = 0LL;
    v8 = v58;
    v9 = (*v58)[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L"https://login.windows.net");
    v10 = v9(v8, (GUID *)string, (__int64 *)&v48);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4309LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      goto LABEL_14;
    }
    v50 = 0LL;
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v48,
            &v50);
    v4 = v11;
    if ( v11 >= 0 )
    {
      if ( v50 )
      {
        v52 = 0LL;
        v14 = v49;
        v15 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v49 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)&string,
          L"{268761a2-03f3-40df-8a8b-c3db24145b6b}");
        v16 = string;
        v17 = Windows::Internal::StringReference::StringReference(v62, L"service::www.microsoft.com::mbi_ssl");
        v18 = v15(v14, v50, *v17, v16, 1, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v52);
        v4 = v18;
        if ( v18 >= 0 )
        {
          v47 = 0LL;
          v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v52)[10])(
                  v52,
                  &v47);
          v4 = v19;
          if ( v19 >= 0 )
          {
            v21 = v47;
            v22 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v47 + 80LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&string,
              L"https://onestore.microsoft.com");
            v23 = string;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v62,
              L"resource");
            v24 = v22(v21, v62[0], v23, v51);
            v4 = v24;
            if ( v24 >= 0 )
            {
              v26 = v47;
              v27 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v47 + 80LL);
              v28 = *Windows::Internal::StringReference::StringReference(&string, L"organizations");
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v62,
                L"authority");
              v29 = v27(v26, v62[0], v28, v51);
              v4 = v29;
              if ( v29 >= 0 )
              {
                v56 = 0LL;
                v53 = 0LL;
                *(_QWORD *)v55 = 0LL;
                v54 = 0LL;
                v31 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                        &v58,
                        &v56);
                v4 = v31;
                if ( v31 >= 0 )
                {
                  v33 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v52;
                  v34 = **v52;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                  v35 = v34(v33, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v53);
                  v4 = v35;
                  if ( v35 >= 0 )
                  {
                    v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, int *))(*(_QWORD *)v56 + 48LL))(
                            v56,
                            a2,
                            v53,
                            &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                            v55);
                    v4 = v37;
                    if ( v37 >= 0 )
                    {
                      v39 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                              *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v55,
                              &v54);
                      v4 = v39;
                      if ( v39 >= 0 )
                      {
                        if ( !v54 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                          v41 = v47;
                          if ( v47 )
                          {
                            v47 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                          v4 = -2147023728;
                          goto LABEL_68;
                        }
                        v57 = 5;
                        v42 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v54 + 56LL))(v54, &v57);
                        v4 = v42;
                        if ( v42 >= 0 )
                        {
                          if ( !v57 )
                          {
                            SystemSettings::DataModel::CSettingBase::OnValueChanged(
                              this,
                              (const unsigned __int16 *)&stru_1802DA8F8);
                            *((_BYTE *)this + 250) = 1;
                            SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(a2);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                          v44 = v47;
                          if ( v47 )
                          {
                            v47 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                          v4 = 0;
                          goto LABEL_68;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          4355LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                          (const char *)(unsigned int)v42);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                        v43 = v47;
                        if ( v47 )
                        {
                          v47 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          4349LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                          (const char *)(unsigned int)v39);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                        v40 = v47;
                        if ( v47 )
                        {
                          v47 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        4346LL,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                        (const char *)(unsigned int)v37);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                      v38 = v47;
                      if ( v47 )
                      {
                        v47 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                      }
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      4342LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                      (const char *)(unsigned int)v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                    v36 = v47;
                    if ( v47 )
                    {
                      v47 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    4341LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                    (const char *)(unsigned int)v31);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v55);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                  v32 = v47;
                  if ( v47 )
                  {
                    v47 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  4334LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                  (const char *)(unsigned int)v29);
                v30 = v47;
                if ( v47 )
                {
                  v47 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                4330LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
                (const char *)(unsigned int)v24);
              v25 = v47;
              if ( v47 )
              {
                v47 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              4327LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
              (const char *)(unsigned int)v19);
            v20 = v47;
            if ( v47 )
            {
              v47 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4324LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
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
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
      (const char *)v12);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    goto LABEL_17;
  }
  v4 = -2147024809;
  v5 = 4289LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
    (const char *)v4);
  return v4;
}
