/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x180162BF4
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180161C60 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180008BC4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180008DFC (--1RoVariant@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180037D90 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180160F3C (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801610C0 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x1801611AC (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180162BA8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180163878 (-QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall LaunchStoreForError(
        unsigned int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        enum PackageOrigin a5,
        unsigned __int64 a6,
        bool a7)
{
  char v10; // r15
  unsigned __int32 v11; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, __int64 *); // rdi
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  bool IgnoreListForPFN; // al
  bool v25; // di
  char v26; // cl
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  HRESULT v31; // eax
  HRESULT v32; // eax
  int v33; // eax
  HRESULT v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v38; // rdi
  int v39; // eax
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64 *); // rdi
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, int *); // rdi
  int v46; // eax
  __int64 v47; // rbx
  int (__fastcall *v48)(__int64, __int64, struct IInspectable **); // rdi
  void **v49; // rbx
  void *v50; // rcx
  int v51; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v53; // rbx
  __int64 (__fastcall *v54)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *); // rdi
  int v55; // ebx
  void *v56; // rcx
  void *v57; // rcx
  INT nShowCmd[2]; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  char v60; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v61[7]; // [rsp+51h] [rbp-AFh] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v65; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  int v67[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v72; // [rsp+A8h] [rbp-58h] BYREF
  LPCWSTR lpFile; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-48h]
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v77; // [rsp+D0h] [rbp-30h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+D8h] [rbp-28h] BYREF
  int v79; // [rsp+DCh] [rbp-24h] BYREF
  void *v80; // [rsp+E0h] [rbp-20h] BYREF
  int v81; // [rsp+E8h] [rbp-18h]
  __int64 v82; // [rsp+F0h] [rbp-10h] BYREF
  void *v83; // [rsp+F8h] [rbp-8h] BYREF
  int v84; // [rsp+100h] [rbp+0h]
  void **v85; // [rsp+108h] [rbp+8h]
  struct IInspectable *v86; // [rsp+110h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+118h] [rbp+18h] BYREF
  __int64 v88; // [rsp+130h] [rbp+30h]
  HSTRING_HEADER v89; // [rsp+138h] [rbp+38h] BYREF
  __int64 v90; // [rsp+150h] [rbp+50h]
  WCHAR packageFamilyName[72]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  *(_QWORD *)v67 = a3;
  v77 = (const WCHAR *)a2;
  v10 = 0;
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName((PCWSTR)a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x98,
             (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  if ( a7 )
  {
    v10 = 1;
    v13 = StringCchPrintfW(
            (unsigned __int16 *)packageFamilyName,
            65LL,
            L"%s",
            L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    goto LABEL_10;
  }
  if ( a1 == -2147217664 )
    goto LABEL_9;
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_9:
    a1 = -2147009284;
  }
LABEL_10:
  v15 = 0;
  v76 = 0LL;
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v88,
          &v76);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v16);
LABEL_91:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    return v14;
  }
  v63 = 0LL;
  v17 = v76;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v76 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v77, v19);
  v21 = v18(v17, v20[1].Reserved.Reserved1, &v63);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 189LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
LABEL_90:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    goto LABEL_91;
  }
  v60 = 0;
  v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v63 + 416LL))(v63, &v60);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 191LL;
    goto LABEL_14;
  }
  string = 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( packageFamilyName[v23] );
  if ( v23 <= 0xFFFFFFFF )
    Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v23);
  IgnoreListForPFN = QueryIgnoreListForPFN((struct Microsoft::WRL::Wrappers::HString *)&string);
  v25 = IgnoreListForPFN;
  v26 = v60;
  if ( v60 )
  {
    if ( !v10 && !IgnoreListForPFN )
    {
      lpFile = 0LL;
      v74 = 0LL;
      v75 = 0LL;
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&lpFile,
              L"msxbox://remediation/?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
              packageFamilyName,
              a2,
              *(_QWORD *)v67,
              0,
              a4);
      v14 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_90;
      }
      CoInitializeEx(0LL, 6u);
      if ( (unsigned __int64)ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1) <= 0x20 )
        v15 = -2147467259;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      v26 = v60;
    }
    if ( v26 && !v10 && !v25 && v15 >= 0 )
      goto LABEL_85;
  }
  if ( (a4 & 4) != 0 )
  {
    v28 = 3;
  }
  else
  {
    v28 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v28 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v28 = 16;
      }
      else
      {
        v28 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  lpFile = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  if ( v10 )
  {
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 268LL;
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v59) = v28;
    nShowCmd[0] = 0;
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            *(_QWORD *)v67,
            *(_QWORD *)nShowCmd,
            v59);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 264LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v29);
LABEL_89:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_90;
    }
  }
  ppv = 0LL;
  v31 = SHCreateItemFromParsingName(lpFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v31);
LABEL_84:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
    goto LABEL_89;
  }
  v65 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  v32 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v65);
  v14 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    goto LABEL_84;
  }
  v66 = 0LL;
  *(_QWORD *)v67 = v65;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
  v33 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v66,
          (struct IShellItemArray **)v67);
  v14 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v33);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
    goto LABEL_83;
  }
  v69 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  v34 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v69);
  v14 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_81:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
    goto LABEL_82;
  }
  v71 = 0LL;
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v88, &v71);
  v14 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v35);
LABEL_80:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    goto LABEL_81;
  }
  v68 = 0LL;
  v36 = v71;
  v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v71 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v38 = v88;
  v90 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"Windows.Protocol", 0x11u, 0x10u);
  v39 = v37(v36, v90, v38, &v68);
  v14 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v39);
LABEL_79:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
    goto LABEL_80;
  }
  v82 = 0LL;
  v77 = 0LL;
  v61[0] = 0;
  while ( 1 )
  {
    v40 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v68 + 56LL))(v68, v61);
    v14 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      v57 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v57 + 16LL))(v57);
      }
      goto LABEL_89;
    }
    if ( !v61[0] )
      goto LABEL_70;
    v70 = 0LL;
    v41 = v68;
    v42 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v68 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    v43 = v42(v41, &v70);
    v14 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v43);
      goto LABEL_78;
    }
    *(_QWORD *)v67 = 0LL;
    v44 = v70;
    v45 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v70 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
    v46 = v45(v44, v67);
    v14 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v46);
      goto LABEL_75;
    }
    v80 = 0LL;
    v81 = 0;
    v47 = *(_QWORD *)v67;
    v48 = *(int (__fastcall **)(__int64, __int64, struct IInspectable **))(**(_QWORD **)v67 + 48LL);
    v85 = &v80;
    v86 = 0LL;
    v88 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    LOBYTE(v48) = v48(v47, v88, &v86) >= 0;
    v88 = 0LL;
    v49 = v85;
    RoVariant::RoVariant((RoVariant *)&v83, v86);
    v50 = *v49;
    *v49 = v83;
    v83 = v50;
    LODWORD(v50) = *((_DWORD *)v49 + 2);
    *((_DWORD *)v49 + 2) = v84;
    v84 = (int)v50;
    RoVariant::~RoVariant((RoVariant *)&v83);
    if ( (_BYTE)v48 )
      break;
LABEL_68:
    RoVariant::~RoVariant((RoVariant *)&v80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v68 + 64LL))(v68, v61);
  }
  v72 = 0LL;
  v89.Reserved.Reserved1 = v80;
  *(_DWORD *)&v89.Reserved.Reserved2[8] = v81;
  WindowsDeleteString(0LL);
  v72 = 0LL;
  v51 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v89, &v72);
  v14 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v51);
    WindowsDeleteString(v72);
    v72 = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v80);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    goto LABEL_79;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v72, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(v72);
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v70 + 48LL))(v70, &v82);
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v70 + 64LL))(v70, &v77);
  WindowsDeleteString(v72);
  v72 = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
LABEL_70:
  v79 = 0;
  v53 = v69;
  v54 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *))(*(_QWORD *)v69 + 120LL);
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v55 = v54(v53, v77, v82, 0LL, v88, v66, 0x80000, a6, &v79);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  v56 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
  if ( v55 >= 0 )
LABEL_85:
    a1 = 2556504;
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
  return a1;
}
