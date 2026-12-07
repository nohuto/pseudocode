/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetSettingsAppAumid@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  unsigned int v6; // esi
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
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
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // eax
  HSTRING Reserved1; // rbx
  HRESULT v23; // eax
  int SettingsAppAumid; // eax
  unsigned __int16 *v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // r14
  HSTRING v29; // rsi
  unsigned __int16 *v30; // rdi
  HSTRING_HEADER *v31; // rax
  int v32; // eax
  unsigned __int64 v33; // [rsp+28h] [rbp-100h]
  bool v34; // [rsp+30h] [rbp-F8h]
  LPVOID pv; // [rsp+40h] [rbp-E8h] BYREF
  char v36; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v37[7]; // [rsp+49h] [rbp-DFh] BYREF
  __int64 v38; // [rsp+50h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int16 *v41; // [rsp+68h] [rbp-C0h] BYREF
  int v42; // [rsp+70h] [rbp-B8h] BYREF
  int v43; // [rsp+74h] [rbp-B4h] BYREF
  int v44; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+7Ch] [rbp-ACh] BYREF
  const WCHAR *v46; // [rsp+80h] [rbp-A8h] BYREF
  enum PackageOrigin v47; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v48[2]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE ServiceStatus[32]; // [rsp+A0h] [rbp-88h] BYREF
  HSTRING_HEADER v50; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v6 = a2;
  LODWORD(newString) = a2;
  v41 = a3;
  v38 = 0LL;
  QueryService = a4->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      409LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v8);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    return v9;
  }
  v43 = 0;
  pv = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 24LL))(v38, &v42);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 423LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_20;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, enum PackageOrigin *))(*(_QWORD *)v38 + 32LL))(v38, &v47);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 424LL;
    goto LABEL_19;
  }
  v12 = v47;
  LODWORD(v40) = v47;
  v46 = *(const WCHAR **)(*(_QWORD *)v38 + 40LL);
  pv = 0LL;
  v10 = ((__int64 (__fastcall *)(__int64, LPVOID *))v46)(v38, &pv);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 426LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v38 + 64LL))(v38, v48);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 427LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 48LL))(v38, &v45);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 428LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 80LL))(v38, &v44);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 429LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v38 + 88LL))(v38, &v36);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 430LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v38 + 96LL))(v38, v37);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 431LL;
    goto LABEL_19;
  }
  if ( (v42 & 0x10003) != 0 || !v36 || (v42 & 0x80000) != 0 )
  {
    goto LABEL_46;
  }
  if ( !v37[0] )
  {
    goto LABEL_40;
  }
  v14 = OpenSCManagerW(0LL, 0LL, 1u);
  v46 = (const WCHAR *)v14;
  if ( !v14 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v15);
  }
  v16 = OpenServiceW(v14, L"GamingServices", 4u);
  v48[1] = (unsigned __int64)v16;
  if ( !v16 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C4,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v17);
  }
  memset(ServiceStatus, 0, 28);
  if ( !QueryServiceStatus(v16, (LPSERVICE_STATUS)ServiceStatus) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1C7,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v18);
  }
  if ( *(_DWORD *)&ServiceStatus[4] == 4 )
  {
    CloseServiceHandle(v16);
    CloseServiceHandle(v14);
    v19 = -2147024894;
    if ( v6 == -2147024894 )
    {
      v34 = 1;
      v33 = v48[0];
LABEL_39:
      v9 = LaunchStoreForError(v19, (const unsigned __int16 *)pv, a3, v45, v12, v33, v34);
      goto LABEL_20;
    }
LABEL_40:
    if ( CompareStringOrdinal(a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
      && v6 != -2147023636
      && v6 != -2144927149 )
    {
      if ( v6 == -2147009284 )
      {
        v20 = AttemptStoreRepairAsync();
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            482LL,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v20);
        }
      }
LABEL_46:
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_48;
    }
    v21 = MaybeShowActivationErrorPopupIfCritical(v6, v12, (__int64)a3, v44, &v43);
    v9 = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_20;
    }
    if ( ShouldLaunchStoreForError(v21) )
    {
      v34 = 0;
      v33 = v48[0];
      v19 = v9;
      goto LABEL_39;
    }
    if ( v9 != -2147217655 )
    {
LABEL_20:
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_22;
    }
    newString = 0LL;
    WindowsDeleteString(0LL);
    newString = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&v41)[1].Reserved.Reserved1;
    *(_QWORD *)&ServiceStatus[24] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)ServiceStatus,
      L"page=SettingsPageAppsSizes&target=SystemSettings_StorageSense_HiddenAppAdvancedPageLink&invoke=true&parameter=",
      0x6Fu,
      0x6Eu);
    v23 = WindowsConcatString(*(HSTRING *)&ServiceStatus[24], Reserved1, &newString);
    v9 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        502LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v23);
LABEL_65:
      WindowsDeleteString(newString);
      newString = 0LL;
      goto LABEL_20;
    }
    v41 = 0LL;
    SettingsAppAumid = GetSettingsAppAumid(&v41);
    v9 = SettingsAppAumid;
    if ( SettingsAppAumid >= 0 )
    {
      v40 = 0LL;
      *(_QWORD *)&ServiceStatus[24] = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (HSTRING_HEADER *)ServiceStatus,
        L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
        0x42u,
        0x41u);
      v26 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
              *(__int64 *)&ServiceStatus[24],
              &v40);
      v9 = v26;
      if ( v26 >= 0 )
      {
        v27 = v40;
        v28 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 48LL);
        v29 = newString;
        v30 = v41;
        v46 = v41;
        v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v46);
        v32 = v28(v27, v31[1].Reserved.Reserved1, v29, 0LL, 0LL, 0LL);
        v9 = v32;
        if ( v32 >= 0 )
        {
          v9 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
          if ( v30 )
          {
            CoTaskMemFree(v30);
          }
          WindowsDeleteString(newString);
          goto LABEL_20;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          512LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        if ( !v30 )
        {
          goto LABEL_65;
        }
        v25 = v30;
        goto LABEL_64;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        510LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        505LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)SettingsAppAumid);
    }
    v25 = v41;
    if ( !v41 )
    {
      goto LABEL_65;
    }
LABEL_64:
    CoTaskMemFree(v25);
    goto LABEL_65;
  }
  v6 = MaybeShowActivationErrorPopupIfCritical(
         0x80070426,
         v12,
         (__int64)L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices",
         v44,
         &v43);
  CloseServiceHandle(v16);
  CloseServiceHandle(v14);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return v6;
}
