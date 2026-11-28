/*
 * XREFs of ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z @ 0x18013FB60
 * Callers:
 *     ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180133CD0 (-AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800646D0 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013FB2C (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

__int64 __fastcall AttemptStoreDownloadedPackageRepair(const WCHAR *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, PVOID, __int64, int *); // rdi
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, __int64 *); // rdi
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  unsigned int v23; // [rsp+38h] [rbp-19h] BYREF
  __int64 v24; // [rsp+40h] [rbp-11h] BYREF
  int v25; // [rsp+48h] [rbp-9h] BYREF
  int v26[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v27; // [rsp+58h] [rbp+7h] BYREF
  __int64 v28; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+68h] [rbp+17h] BYREF
  const WCHAR *v30; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v32; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v29 = 0LL;
  v32 = 0LL;
  v30 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v32,
         &v29);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_28;
  }
  v3 = v29;
  *(_QWORD *)v26 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v29 + 488LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v30, v5);
  v7 = v4(v3, 0LL, v6[1].Reserved.Reserved1, 35LL, v26);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 89LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)v8);
    goto LABEL_27;
  }
  v23 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v26 + 56LL))(*(_QWORD *)v26, &v23);
  v2 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 92LL;
    goto LABEL_26;
  }
  if ( !v23 )
  {
    v9 = 93LL;
LABEL_25:
    v2 = -2147023728;
    v8 = 2147943568LL;
    goto LABEL_26;
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)v26;
    v24 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v26 + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
    v14 = v13(v12, v11, &v24);
    v2 = v14;
    if ( v14 < 0 )
    {
      v21 = 97LL;
      goto LABEL_23;
    }
    v25 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 1072LL))(v24, &v25);
    v2 = v14;
    if ( v14 < 0 )
    {
      v21 = 100LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
      goto LABEL_27;
    }
    if ( v25 == 3 )
      break;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
    if ( ++v11 >= v23 )
    {
      v9 = 109LL;
      goto LABEL_25;
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
  v28 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
          v32,
          &v28);
  v2 = v15;
  if ( v15 >= 0 )
  {
    v16 = v28;
    v27 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v28 + 160LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v30, v18);
    v20 = v17(v16, v19[1].Reserved.Reserved1, &v27);
    v2 = v20;
    if ( v20 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  return v2;
}
