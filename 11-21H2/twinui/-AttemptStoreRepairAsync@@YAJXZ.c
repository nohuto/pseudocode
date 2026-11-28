/*
 * XREFs of ?AttemptStoreRepairAsync@@YAJXZ @ 0x18013FE80
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801337D0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x18013E940 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013FB2C (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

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
  unsigned int v21; // [rsp+50h] [rbp-1h] BYREF
  __int64 v22; // [rsp+58h] [rbp+7h] BYREF
  __int64 v23; // [rsp+60h] [rbp+Fh] BYREF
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
  if ( v0 >= 0 )
  {
    v2 = v25;
    v22 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    v4 = v3(v2, &v22);
    v1 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, &v21);
      v1 = v4;
      if ( v4 >= 0 )
      {
        v24 = 0LL;
        v6 = 0;
        string = 0LL;
        if ( v21 )
        {
          while ( 1 )
          {
            v7 = v22;
            v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
            v9 = v8(v7, v6, &v24);
            v1 = v9;
            if ( v9 < 0 )
              break;
            v10 = v24;
            v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 48LL);
            WindowsDeleteString(string);
            string = 0LL;
            v9 = v11(v10, &string);
            v1 = v9;
            if ( v9 < 0 )
            {
              v17 = 50LL;
              goto LABEL_17;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L"9WZDNCRFJBMP", -1, 1) == 2 )
              goto LABEL_19;
            if ( ++v6 >= v21 )
              goto LABEL_13;
          }
          v17 = 49LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
            (const char *)(unsigned int)v9);
        }
        else
        {
LABEL_13:
          v13 = v25;
          v23 = 0LL;
          v14 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v25 + 152LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
          v27 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"9WZDNCRFJBMP", 0xDu, 0xCu);
          LOBYTE(v15) = 1;
          LOBYTE(bIgnoreCase) = 1;
          v16 = v14(v13, v27, 0LL, v15, bIgnoreCase, &v23);
          v1 = v16;
          if ( v16 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
LABEL_19:
            v1 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x44,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
              (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        goto LABEL_21;
      }
      v5 = 41LL;
    }
    else
    {
      v5 = 38LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v4);
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
    (const char *)(unsigned int)v0);
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  return v1;
}
