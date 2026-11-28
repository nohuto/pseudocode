/*
 * XREFs of ?AttemptStoreRepairAsync@@YAJXZ @ 0x1801716D8
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180161C60 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F0E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180170080 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801712F8 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 AttemptStoreRepairAsync(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // esi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, _QWORD, __int64, int, __int64 *); // rdi
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rdx
  int bIgnoreCase; // [rsp+28h] [rbp-29h]
  HSTRING string; // [rsp+48h] [rbp-9h] BYREF
  __int64 v21; // [rsp+50h] [rbp-1h] BYREF
  __int64 v22; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v23; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+68h] [rbp+17h] BYREF
  __int64 v25; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v27; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v25 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v0 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
         v27,
         &v25);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v0);
    goto LABEL_22;
  }
  v21 = 0LL;
  v2 = v25;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v4 = v3(v2, &v21);
  v1 = v4;
  if ( v4 < 0 )
  {
    v5 = 38LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v4);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_22;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v23);
  v1 = v4;
  if ( v4 < 0 )
  {
    v5 = 41LL;
    goto LABEL_5;
  }
  v22 = 0LL;
  string = 0LL;
  v6 = 0;
  if ( v23 )
  {
    while ( 1 )
    {
      v7 = v21;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v9 = v8(v7, v6, &v22);
      v1 = v9;
      if ( v9 < 0 )
        break;
      v10 = v22;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 48LL);
      WindowsDeleteString(string);
      string = 0LL;
      v9 = v11(v10, &string);
      v1 = v9;
      if ( v9 < 0 )
      {
        v17 = 50LL;
        goto LABEL_18;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"9WZDNCRFJBMP", -1, 1) == 2 )
        goto LABEL_21;
      if ( ++v6 >= v23 )
        goto LABEL_14;
    }
    v17 = 49LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_19;
  }
LABEL_14:
  v24 = 0LL;
  v13 = v25;
  v14 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v25 + 152LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"9WZDNCRFJBMP", 0xDu, 0xCu);
  LOBYTE(bIgnoreCase) = 1;
  LOBYTE(v15) = 1;
  v16 = v14(v13, v27, 0LL, v15, bIgnoreCase, &v24);
  v1 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_19:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_21:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v1 = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v1;
}
