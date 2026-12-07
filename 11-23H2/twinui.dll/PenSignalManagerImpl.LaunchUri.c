/*
 * XREFs of ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0$0BP@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BP@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Start@AEAPEBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@SA?AV01@AEAPEBG@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall PenSignalManagerImpl::LaunchUri(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  volatile signed __int32 **v20; // rcx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, PVOID); // rdi
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 *v26; // rax
  int v27; // edx
  volatile signed __int32 **v28; // rcx
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, PVOID); // rdi
  HSTRING_HEADER *v34; // rax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 *v37; // rax
  int v38; // edx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64, __int64 *); // rdi
  __int64 *v42; // rax
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v49; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h]
  _BYTE v55[320]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v56[320]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v46 = (__int64 *)a2;
  v49 = a3;
  v47 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v50 = 0LL;
  v45 = 0LL;
  v48 = 0LL;
  v54 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v54,
         &v51);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v51;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v51 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v46);
    v4 = v8(v7, v9[1].Reserved.Reserved1, &v47);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 239LL;
      goto LABEL_5;
    }
    v44 = 0LL;
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v54, (__int64 *)&v44);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        242LL,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v44);
      goto LABEL_38;
    }
    v43 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v44, &v43);
    v5 = v11;
    if ( v11 < 0 )
    {
      v15 = 244LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v11);
LABEL_12:
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v43);
      goto LABEL_8;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
           v12,
           v13,
           v14) )
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Start<unsigned short const * &>(
        (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v55,
        &v49);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              L"Windows.System.LauncherOptions");
      v18 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
              (__int64)v17[1].Reserved.Reserved1,
              (__int64 *)&v45);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 249LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
          (const char *)(unsigned int)v18);
        v20 = (volatile signed __int32 **)v55;
LABEL_17:
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched(v20);
        goto LABEL_12;
      }
      v18 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &v45,
              &v48);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 250LL;
        goto LABEL_16;
      }
      v21 = v48;
      v22 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 56LL);
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v49);
      v18 = v22(v21, v23[1].Reserved.Reserved1);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 251LL;
        goto LABEL_16;
      }
      v24 = v43;
      v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v43 + 72LL);
      v46 = &v50;
      v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool>>>::operator Windows::Foundation::IAsyncOperation<bool> * *(&v46);
      v18 = v25(v24, v47, v45, v26);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 252LL;
        goto LABEL_16;
      }
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Stop((__int64)v55, v27);
      v28 = (volatile signed __int32 **)v55;
      goto LABEL_36;
    }
    if ( !a3 )
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched(v16);
      v40 = v43;
      v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 64LL);
      v46 = &v50;
      v42 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool>>>::operator Windows::Foundation::IAsyncOperation<bool> * *(&v46);
      v11 = v41(v40, v47, v42);
      v5 = v11;
      if ( v11 < 0 )
      {
        v15 = 269LL;
        goto LABEL_11;
      }
LABEL_37:
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v43);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v44);
      v5 = 0;
      goto LABEL_38;
    }
    PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Start<unsigned short const * &>(
      (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v56,
      &v49);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            L"Windows.System.LauncherOptions");
    v30 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
            (__int64)v29[1].Reserved.Reserved1,
            (__int64 *)&v45);
    v5 = v30;
    if ( v30 >= 0 )
    {
      v30 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &v45,
              &v48);
      v5 = v30;
      if ( v30 >= 0 )
      {
        v32 = v48;
        v33 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 56LL);
        v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v49);
        v30 = v33(v32, v34[1].Reserved.Reserved1);
        v5 = v30;
        if ( v30 >= 0 )
        {
          v35 = v43;
          v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v43 + 72LL);
          v46 = &v50;
          v37 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool>>>::operator Windows::Foundation::IAsyncOperation<bool> * *(&v46);
          v30 = v36(v35, v47, v45, v37);
          v5 = v30;
          if ( v30 >= 0 )
          {
            PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Stop((__int64)v56, v38);
            v28 = (volatile signed __int32 **)v56;
LABEL_36:
            PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched(v28);
            goto LABEL_37;
          }
          v31 = 263LL;
        }
        else
        {
          v31 = 262LL;
        }
      }
      else
      {
        v31 = 261LL;
      }
    }
    else
    {
      v31 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v30);
    v20 = (volatile signed __int32 **)v56;
    goto LABEL_17;
  }
  v6 = 238LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v4);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v48);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v50);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v52);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v51);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v47);
  return v5;
}
