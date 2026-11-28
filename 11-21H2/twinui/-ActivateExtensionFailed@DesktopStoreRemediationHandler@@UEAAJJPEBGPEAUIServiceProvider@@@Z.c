/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801337D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x180132D1C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132FEC (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ?GetSettingsAppAumid@@YAJPEAPEAG@Z @ 0x18013425C (-GetSettingsAppAumid@@YAJPEAPEAG@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013430C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180135250 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18013FE80 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F11D4 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  enum PackageOrigin v14; // r15d
  __int64 (__fastcall *v15)(__int64, unsigned __int16 **); // rdi
  int v16; // eax
  int v17; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // r8d
  HSTRING Reserved1; // rbx
  HRESULT v23; // eax
  int SettingsAppAumid; // eax
  int v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rbx
  HSTRING v29; // rdi
  __int64 (__fastcall *v30)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // rsi
  HSTRING_HEADER *v31; // rax
  char v32; // [rsp+40h] [rbp-79h] BYREF
  char v33[7]; // [rsp+41h] [rbp-78h] BYREF
  __int64 v34; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int16 *v35; // [rsp+50h] [rbp-69h] BYREF
  int v36; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-5Dh] BYREF
  unsigned __int16 *v38; // [rsp+60h] [rbp-59h] BYREF
  __int64 v39; // [rsp+68h] [rbp-51h] BYREF
  HSTRING newString; // [rsp+70h] [rbp-49h] BYREF
  enum PackageOrigin v41; // [rsp+78h] [rbp-41h] BYREF
  int v42; // [rsp+7Ch] [rbp-3Dh] BYREF
  unsigned int v43; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-31h] BYREF
  const WCHAR *v45; // [rsp+90h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-21h] BYREF
  HSTRING string1; // [rsp+B0h] [rbp-9h]
  HSTRING_HEADER v48; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = a4->__vftable;
  v35 = a3;
  v34 = 0LL;
  QueryService = v4->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v34);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v42 = 0;
    v38 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 24LL))(v34, &v36);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 423LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v11);
LABEL_33:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
      goto LABEL_34;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, enum PackageOrigin *))(*(_QWORD *)v34 + 32LL))(v34, &v41);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 424LL;
      goto LABEL_19;
    }
    v13 = v34;
    v14 = v41;
    v15 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v34 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v38,
      0LL);
    v11 = v15(v13, &v38);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 426LL;
      goto LABEL_19;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v34 + 64LL))(v34, &v44);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 427LL;
      goto LABEL_19;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 48LL))(v34, &v37);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 428LL;
      goto LABEL_19;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 80LL))(v34, &v43);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 429LL;
      goto LABEL_19;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 88LL))(v34, &v32);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 430LL;
      goto LABEL_19;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 96LL))(v34, v33);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 431LL;
      goto LABEL_19;
    }
    if ( (v36 & 0x10003) != 0 || !v32 || (v36 & 0x80000) != 0 )
    {
LABEL_32:
      v10 = a2;
      goto LABEL_33;
    }
    if ( a2 == -2147024894 && v33[0] )
    {
      v16 = LaunchStoreForError(-2147024894, v38, a3, v37, v14, v44, 1);
LABEL_38:
      v10 = v16;
      goto LABEL_33;
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
      && a2 != -2147023636
      && a2 != -2144927149 )
    {
      if ( a2 == -2147009284 )
      {
        v17 = AttemptStoreRepairAsync();
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1CF,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v17);
      }
      goto LABEL_32;
    }
    v19 = MaybeShowActivationErrorPopupIfCritical(a2, (unsigned int)v14, a3, v43, &v42);
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_33;
    if ( ShouldLaunchStoreForError(v19) )
    {
      v16 = LaunchStoreForError(v20, v38, a3, v37, v14, v44, 0);
      goto LABEL_38;
    }
    if ( v10 != -2147217655 )
      goto LABEL_33;
    WindowsDeleteString(0LL);
    newString = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)&v35, v21)[1].Reserved.Reserved1;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"page=SettingsPageAppsSizes&target=SystemSettings_StorageSense_HiddenAppAdvancedPageLink&invoke=true&parameter=",
      0x6Fu,
      0x6Eu);
    v23 = WindowsConcatString(string1, Reserved1, &newString);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E3,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v23);
LABEL_51:
      WindowsDeleteString(newString);
      goto LABEL_33;
    }
    v35 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v35,
      0LL);
    SettingsAppAumid = GetSettingsAppAumid(&v35);
    v10 = SettingsAppAumid;
    if ( SettingsAppAumid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)SettingsAppAumid);
LABEL_50:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v35);
      goto LABEL_51;
    }
    v39 = 0LL;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
      0x42u,
      0x41u);
    v25 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
            (__int64)string1,
            &v39);
    v10 = v25;
    if ( v25 >= 0 )
    {
      v28 = v39;
      v29 = newString;
      v30 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 48LL);
      v45 = (const WCHAR *)v35;
      v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, &v45, v26);
      v25 = v30(v28, v31[1].Reserved.Reserved1, v29, 0LL, 0LL, 0LL);
      v10 = v25;
      if ( v25 >= 0 )
      {
        v10 = 0;
        goto LABEL_49;
      }
      v27 = 493LL;
    }
    else
    {
      v27 = 491LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v25);
LABEL_49:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x199,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  return v10;
}
