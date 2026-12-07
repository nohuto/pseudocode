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
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        HWND a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rsi
  HSTRING v18; // rdi
  HSTRING *v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v25; // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v28; // rdi
  int v29; // eax
  __int64 v30; // rdx
  __int64 (__fastcall ***v31)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v32)(_QWORD, GUID *, __int64 *); // rdi
  wil::details::runtime_init_wrapper *v33; // rcx
  _BYTE v35[8]; // [rsp+40h] [rbp-79h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-71h] BYREF
  __int64 v37; // [rsp+50h] [rbp-69h] BYREF
  __int64 v38; // [rsp+58h] [rbp-61h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  __int64 v40; // [rsp+68h] [rbp-51h] BYREF
  __int64 v41; // [rsp+70h] [rbp-49h] BYREF
  __int64 v42; // [rsp+78h] [rbp-41h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 v44; // [rsp+88h] [rbp-31h] BYREF
  int v45; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  char v47; // [rsp+A1h] [rbp-18h]
  HSTRING string; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING v50[4]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v35[0] = 0;
  if ( a2 )
  {
    v6 = RoInitialize(1LL);
    if ( (v6 & 0x80000000) != 0 )
    {
      v7 = 4418LL;
      goto LABEL_3;
    }
    v47 = 1;
    v46 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           (__int64)string,
           (__int64 *)&v46);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4425LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v8);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      RoUninitialize(v33);
      return v6;
    }
    v37 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
           0x38u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
           (__int64)string,
           &v37);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4429LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      goto LABEL_51;
    }
    v36 = 0LL;
    v10 = v46;
    v11 = (*v46)[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L"https://login.windows.net");
    v12 = v11(v10, (GUID *)string, (__int64 *)&v36);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4432LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v12);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      goto LABEL_14;
    }
    v38 = 0LL;
    v13 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v36,
            &v38);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 4435LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)v14);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_17;
    }
    if ( !v38 )
    {
      v6 = -2147023728;
      v14 = 2147943568LL;
      v15 = 4438LL;
      goto LABEL_20;
    }
    v39 = 0LL;
    v16 = v37;
    v17 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v37 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L"{268761a2-03f3-40df-8a8b-c3db24145b6b}");
    v18 = string;
    v19 = Windows::Internal::StringReference::StringReference(v50, L"service::www.microsoft.com::mbi_ssl");
    v20 = v17(v16, v38, *v19, v18, 1, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v39);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4447LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v20);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      goto LABEL_21;
    }
    v40 = 0LL;
    v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v39)[10])(
            v39,
            &v40);
    v6 = v21;
    if ( v21 >= 0 )
    {
      v23 = v40;
      v24 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v40 + 80LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&string,
        L"https://onestore.microsoft.com");
      v25 = string;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v50, L"resource");
      v21 = v24(v23, v50[0], v25, v35);
      v6 = v21;
      if ( v21 >= 0 )
      {
        v26 = v40;
        v27 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v40 + 80LL);
        v28 = *Windows::Internal::StringReference::StringReference(&string, L"organizations");
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v50, L"authority");
        v21 = v27(v26, v50[0], v28, v35);
        v6 = v21;
        if ( v21 >= 0 )
        {
          v44 = 0LL;
          v41 = 0LL;
          v43 = 0LL;
          v42 = 0LL;
          v29 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                  &v46,
                  &v44);
          v6 = v29;
          if ( v29 >= 0 )
          {
            v31 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v39;
            v32 = **v39;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
            v29 = v32(v31, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v41);
            v6 = v29;
            if ( v29 >= 0 )
            {
              v29 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v44 + 48LL))(
                      v44,
                      a2,
                      v41,
                      &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                      &v43);
              v6 = v29;
              if ( v29 >= 0 )
              {
                v29 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v43,
                        &v42);
                v6 = v29;
                if ( v29 >= 0 )
                {
                  if ( !v42 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                    v6 = -2147023728;
                    goto LABEL_51;
                  }
                  v45 = 5;
                  v29 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 56LL))(v42, &v45);
                  v6 = v29;
                  if ( v29 >= 0 )
                  {
                    if ( !v45 )
                    {
                      SystemSettings::DataModel::CSettingBase::OnValueChanged(
                        this,
                        (const unsigned __int16 *)&stru_180351100);
                      *((_BYTE *)this + 250) = 1;
                      SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
                        a2,
                        L"LaunchClipRenew");
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                    v6 = 0;
                    goto LABEL_51;
                  }
                  v30 = 4470LL;
                }
                else
                {
                  v30 = 4465LL;
                }
              }
              else
              {
                v30 = 4464LL;
              }
            }
            else
            {
              v30 = 4461LL;
            }
          }
          else
          {
            v30 = 4460LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          goto LABEL_30;
        }
        v22 = 4453LL;
      }
      else
      {
        v22 = 4451LL;
      }
    }
    else
    {
      v22 = 4450LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
      (const char *)(unsigned int)v21);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    goto LABEL_26;
  }
  v6 = -2147024809;
  v7 = 4416LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
    (const char *)v6);
  return v6;
}
