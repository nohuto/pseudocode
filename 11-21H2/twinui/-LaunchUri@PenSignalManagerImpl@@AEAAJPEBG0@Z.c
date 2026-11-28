/*
 * XREFs of ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x18035DB3C
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035D5B0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801280F4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180175E48 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180175E80 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180186678 (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180186774 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 *     ??0?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18035CF8C (--0-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ @ 0x18035D0E0 (--1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ @ 0x18035E3E0 (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x18035E550 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18035E66C (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall PenSignalManagerImpl::LaunchUri(PenSignalManagerImpl *this, const WCHAR *a2, const WCHAR *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID); // rdi
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, __int64 *); // rdi
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v32; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  _QWORD v37[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v32 = a2;
  v33 = a3;
  v26 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v36,
         &v31);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v31;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v31 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v32, v9);
    v4 = v8(v7, v10[1].Reserved.Reserved1, &v26);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 239LL;
      goto LABEL_5;
    }
    v29 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v36, (__int64 *)&v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v11);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      goto LABEL_24;
    }
    v27 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v29, &v27);
    v5 = v12;
    if ( v12 < 0 )
    {
      v13 = 244LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_22;
    }
    if ( a3 )
    {
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v37);
      v37[0] = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity(
        (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v37,
        (const unsigned __int16 *)a3);
      v36 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.System.LauncherOptions",
        0x1Fu,
        0x1Eu);
      v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
              v36,
              (__int64 *)&v28);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 249LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
          (const char *)(unsigned int)v14);
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v37);
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
        goto LABEL_23;
      }
      v14 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &v28,
              &v30);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 250LL;
        goto LABEL_19;
      }
      v17 = v30;
      v18 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v30 + 56LL);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33, v16);
      v14 = v18(v17, v19[1].Reserved.Reserved1);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 251LL;
        goto LABEL_19;
      }
      v20 = v27;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v27 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v14 = v21(v20, v26, v28, &v25);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 252LL;
        goto LABEL_19;
      }
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(v37);
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v37);
    }
    else
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched();
      v23 = v27;
      v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v27 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v12 = v24(v23, v26, &v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 258LL;
        goto LABEL_27;
      }
    }
    v5 = 0;
    goto LABEL_22;
  }
  v6 = 238LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return v5;
}
