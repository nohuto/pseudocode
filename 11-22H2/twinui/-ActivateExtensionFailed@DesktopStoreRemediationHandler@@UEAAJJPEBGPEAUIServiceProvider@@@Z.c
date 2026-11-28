/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180161C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1801009EA (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016107C (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ?GetSettingsAppAumid@@YAJPEAPEAG@Z @ 0x180162B44 (-GetSettingsAppAumid@@YAJPEAPEAG@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x180162BF4 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180163CC4 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180163CEC (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1801716D8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F3E78 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  unsigned int v6; // esi
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  enum PackageOrigin v12; // r14d
  SC_HANDLE v14; // rbx
  const char *v15; // r9
  SC_HANDLE v16; // rdi
  const char *v17; // r9
  const char *v18; // r9
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // r8d
  HSTRING Reserved1; // rbx
  HRESULT v24; // eax
  int SettingsAppAumid; // eax
  unsigned __int16 *v26; // rcx
  int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // r14
  HSTRING v31; // rsi
  unsigned __int16 *v32; // rdi
  HSTRING_HEADER *v33; // rax
  int v34; // eax
  unsigned __int64 v35; // [rsp+28h] [rbp-100h]
  bool v36; // [rsp+30h] [rbp-F8h]
  LPVOID pv; // [rsp+40h] [rbp-E8h] BYREF
  char v38; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v39[7]; // [rsp+49h] [rbp-DFh] BYREF
  __int64 v40; // [rsp+50h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int16 *v43; // [rsp+68h] [rbp-C0h] BYREF
  int v44; // [rsp+70h] [rbp-B8h] BYREF
  int v45; // [rsp+74h] [rbp-B4h] BYREF
  unsigned int v46; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp-ACh] BYREF
  const WCHAR *v48; // [rsp+80h] [rbp-A8h] BYREF
  enum PackageOrigin v49; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v50[2]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE ServiceStatus[32]; // [rsp+A0h] [rbp-88h] BYREF
  HSTRING_HEADER v52; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v6 = a2;
  LODWORD(newString) = a2;
  v43 = a3;
  v40 = 0LL;
  QueryService = a4->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v40);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v8);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    return v9;
  }
  v45 = 0;
  pv = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 24LL))(v40, &v44);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 423LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_20;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, enum PackageOrigin *))(*(_QWORD *)v40 + 32LL))(v40, &v49);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 424LL;
    goto LABEL_19;
  }
  v12 = v49;
  LODWORD(v42) = v49;
  v48 = *(const WCHAR **)(*(_QWORD *)v40 + 40LL);
  pv = 0LL;
  v10 = ((__int64 (__fastcall *)(__int64, LPVOID *))v48)(v40, &pv);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 426LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v40 + 64LL))(v40, v50);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 427LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 48LL))(v40, &v47);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 428LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 80LL))(v40, &v46);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 429LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 88LL))(v40, &v38);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 430LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v40 + 96LL))(v40, v39);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 431LL;
    goto LABEL_19;
  }
  if ( (v44 & 0x10003) != 0 || !v38 || (v44 & 0x80000) != 0 )
    goto LABEL_46;
  if ( !v39[0] )
    goto LABEL_40;
  v14 = OpenSCManagerW(0LL, 0LL, 1u);
  v48 = (const WCHAR *)v14;
  if ( !v14 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v15);
  v16 = OpenServiceW(v14, L"GamingServices", 4u);
  v50[1] = (unsigned __int64)v16;
  if ( !v16 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v17);
  memset(ServiceStatus, 0, 28);
  if ( !QueryServiceStatus(v16, (LPSERVICE_STATUS)ServiceStatus) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v18);
  if ( *(_DWORD *)&ServiceStatus[4] == 4 )
  {
    CloseServiceHandle(v16);
    CloseServiceHandle(v14);
    v19 = -2147024894;
    if ( v6 == -2147024894 )
    {
      v36 = 1;
      v35 = v50[0];
LABEL_39:
      v9 = LaunchStoreForError(v19, (const unsigned __int16 *)pv, a3, v47, v12, v35, v36);
      goto LABEL_20;
    }
LABEL_40:
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
      && v6 != -2147023636
      && v6 != -2144927149 )
    {
      if ( v6 == -2147009284 )
      {
        v20 = AttemptStoreRepairAsync();
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E2,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v20);
      }
LABEL_46:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_48;
    }
    v21 = MaybeShowActivationErrorPopupIfCritical(v6, (unsigned int)v12, a3, v46, &v45);
    v9 = v21;
    if ( v21 >= 0 )
      goto LABEL_20;
    if ( ShouldLaunchStoreForError(v21) )
    {
      v36 = 0;
      v35 = v50[0];
      v19 = v9;
      goto LABEL_39;
    }
    if ( v9 != -2147217655 )
    {
LABEL_20:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_22;
    }
    newString = 0LL;
    WindowsDeleteString(0LL);
    newString = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&v43, v22)[1].Reserved.Reserved1;
    *(_QWORD *)&ServiceStatus[24] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)ServiceStatus,
      L"page=SettingsPageAppsSizes&target=SystemSettings_StorageSense_HiddenAppAdvancedPageLink&invoke=true&parameter=",
      0x6Fu,
      0x6Eu);
    v24 = WindowsConcatString(*(HSTRING *)&ServiceStatus[24], Reserved1, &newString);
    v9 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F6,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v24);
LABEL_65:
      WindowsDeleteString(newString);
      newString = 0LL;
      goto LABEL_20;
    }
    v43 = 0LL;
    SettingsAppAumid = GetSettingsAppAumid(&v43);
    v9 = SettingsAppAumid;
    if ( SettingsAppAumid >= 0 )
    {
      v42 = 0LL;
      *(_QWORD *)&ServiceStatus[24] = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (HSTRING_HEADER *)ServiceStatus,
        L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
        0x42u,
        0x41u);
      v27 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
              *(__int64 *)&ServiceStatus[24],
              &v42);
      v9 = v27;
      if ( v27 >= 0 )
      {
        v29 = v42;
        v30 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v42 + 48LL);
        v31 = newString;
        v32 = v43;
        v48 = (const WCHAR *)v43;
        v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, &v48, v28);
        v34 = v30(v29, v33[1].Reserved.Reserved1, v31, 0LL, 0LL, 0LL);
        v9 = v34;
        if ( v34 >= 0 )
        {
          v9 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          if ( v32 )
            CoTaskMemFree(v32);
          WindowsDeleteString(newString);
          goto LABEL_20;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x200,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        if ( !v32 )
          goto LABEL_65;
        v26 = v32;
        goto LABEL_64;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FE,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F9,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)SettingsAppAumid);
    }
    v26 = v43;
    if ( !v43 )
      goto LABEL_65;
LABEL_64:
    CoTaskMemFree(v26);
    goto LABEL_65;
  }
  v6 = MaybeShowActivationErrorPopupIfCritical(
         2147943462LL,
         (unsigned int)v12,
         L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices",
         v46,
         &v45);
  CloseServiceHandle(v16);
  CloseServiceHandle(v14);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return v6;
}
