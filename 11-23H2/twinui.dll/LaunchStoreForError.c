/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  char IgnoreListForPFN; // al
  char v24; // di
  char v25; // cl
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  HRESULT v30; // eax
  HRESULT v31; // eax
  int v32; // eax
  HRESULT v33; // eax
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v37; // rdi
  int v38; // eax
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64 *); // rdi
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, int *); // rdi
  int v45; // eax
  __int64 v46; // rbx
  int (__fastcall *v47)(__int64, __int64, struct IInspectable **); // rdi
  void **v48; // rbx
  void *v49; // rcx
  int v50; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v52; // rbx
  __int64 (__fastcall *v53)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *); // rdi
  int v54; // ebx
  void *v55; // rcx
  void *v56; // rcx
  INT nShowCmd[2]; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v60[7]; // [rsp+51h] [rbp-AFh] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v64; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  int v66[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v67; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v71; // [rsp+A8h] [rbp-58h] BYREF
  LPCWSTR lpFile; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-48h]
  __int64 v74; // [rsp+C0h] [rbp-40h]
  __int64 v75; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v76; // [rsp+D0h] [rbp-30h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+D8h] [rbp-28h] BYREF
  int v78; // [rsp+DCh] [rbp-24h] BYREF
  void *v79; // [rsp+E0h] [rbp-20h] BYREF
  int v80; // [rsp+E8h] [rbp-18h]
  __int64 v81; // [rsp+F0h] [rbp-10h] BYREF
  void *v82; // [rsp+F8h] [rbp-8h] BYREF
  int v83; // [rsp+100h] [rbp+0h]
  void **v84; // [rsp+108h] [rbp+8h]
  struct IInspectable *v85; // [rsp+110h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+118h] [rbp+18h] BYREF
  __int64 v87; // [rsp+130h] [rbp+30h]
  HSTRING_HEADER v88; // [rsp+138h] [rbp+38h] BYREF
  __int64 v89; // [rsp+150h] [rbp+50h]
  WCHAR packageFamilyName[72]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  *(_QWORD *)v66 = a3;
  v76 = a2;
  v10 = 0;
  packageFamilyNameLength = 65;
  v11 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v11 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             152LL,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  }
  if ( a7 )
  {
    v10 = 1;
    v13 = StringCchPrintfW(packageFamilyName, 65LL, L"%s", L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    goto LABEL_10;
  }
  if ( a1 == -2147217664 )
  {
    goto LABEL_9;
  }
  if ( a1 == -2147217656 )
  {
    v10 = 1;
LABEL_9:
    a1 = -2147009284;
  }
LABEL_10:
  v15 = 0;
  v75 = 0LL;
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v87,
          &v75);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v16);
LABEL_91:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v14;
  }
  v62 = 0LL;
  v17 = v75;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v75 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v76);
  v20 = v18(v17, v19[1].Reserved.Reserved1, &v62);
  v14 = v20;
  if ( v20 < 0 )
  {
    v21 = 189LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v20);
LABEL_90:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    goto LABEL_91;
  }
  v59 = 0;
  v20 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v62 + 416LL))(v62, &v59);
  v14 = v20;
  if ( v20 < 0 )
  {
    v21 = 191LL;
    goto LABEL_14;
  }
  string = 0LL;
  v22 = -1LL;
  do
  {
    ++v22;
  }
  while ( packageFamilyName[v22] );
  if ( v22 <= 0xFFFFFFFF )
  {
    Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v22);
  }
  IgnoreListForPFN = QueryIgnoreListForPFN((Microsoft::WRL::Wrappers::Details **)&string);
  v24 = IgnoreListForPFN;
  v25 = v59;
  if ( v59 )
  {
    if ( !v10 && !IgnoreListForPFN )
    {
      lpFile = 0LL;
      v73 = 0LL;
      v74 = 0LL;
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&lpFile,
              L"msxbox://remediation/?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
              packageFamilyName,
              a2,
              *(_QWORD *)v66,
              0,
              a4);
      v14 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          203LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_90;
      }
      CoInitializeEx(0LL, 6u);
      if ( (unsigned __int64)ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1) <= 0x20 )
      {
        v15 = -2147467259;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      v25 = v59;
    }
    if ( v25 && !v10 && !v24 && v15 >= 0 )
    {
      goto LABEL_85;
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v27 = 3;
  }
  else
  {
    v27 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v27 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v27 = 16;
      }
      else
      {
        v27 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  lpFile = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  if ( v10 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v14 = v28;
    if ( v28 < 0 )
    {
      v29 = 268LL;
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v58) = v27;
    nShowCmd[0] = 0;
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            *(_QWORD *)v66,
            *(_QWORD *)nShowCmd,
            v58);
    v14 = v28;
    if ( v28 < 0 )
    {
      v29 = 264LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v28);
LABEL_89:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_90;
    }
  }
  ppv = 0LL;
  v30 = SHCreateItemFromParsingName(lpFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v14 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      272LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v30);
LABEL_84:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
    goto LABEL_89;
  }
  v64 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  v31 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v64);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      275LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v31);
LABEL_83:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    goto LABEL_84;
  }
  v65 = 0LL;
  *(_QWORD *)v66 = v64;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
  v32 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v65,
          (struct IShellItemArray **)v66);
  v14 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    goto LABEL_83;
  }
  v68 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
  v33 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &v68);
  v14 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      282LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v33);
LABEL_81:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
    goto LABEL_82;
  }
  v70 = 0LL;
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v34 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(v87, &v70);
  v14 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      286LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_80:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    goto LABEL_81;
  }
  v67 = 0LL;
  v35 = v70;
  v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v70 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v37 = v87;
  v89 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v88, L"Windows.Protocol", 0x11u, 0x10u);
  v38 = v36(v35, v89, v37, &v67);
  v14 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v38);
LABEL_79:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    goto LABEL_80;
  }
  v81 = 0LL;
  v76 = 0LL;
  v60[0] = 0;
  while ( 1 )
  {
    v39 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v67 + 56LL))(v67, v60);
    v14 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        327LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
      v56 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
      }
      goto LABEL_89;
    }
    if ( !v60[0] )
    {
      goto LABEL_70;
    }
    v69 = 0LL;
    v40 = v67;
    v41 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    v42 = v41(v40, &v69);
    v14 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        304LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v42);
      goto LABEL_78;
    }
    *(_QWORD *)v66 = 0LL;
    v43 = v69;
    v44 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v66);
    v45 = v44(v43, v66);
    v14 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        308LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v45);
      goto LABEL_75;
    }
    v79 = 0LL;
    v80 = 0;
    v46 = *(_QWORD *)v66;
    v47 = *(int (__fastcall **)(__int64, __int64, struct IInspectable **))(**(_QWORD **)v66 + 48LL);
    v84 = &v79;
    v85 = 0LL;
    v87 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    LOBYTE(v47) = v47(v46, v87, &v85) >= 0;
    v87 = 0LL;
    v48 = v84;
    RoVariant::RoVariant((RoVariant *)&v82, v85);
    v49 = *v48;
    *v48 = v82;
    v82 = v49;
    LODWORD(v49) = *((_DWORD *)v48 + 2);
    *((_DWORD *)v48 + 2) = v83;
    v83 = (int)v49;
    RoVariant::~RoVariant((RoVariant *)&v82);
    if ( (_BYTE)v47 )
    {
      break;
    }
LABEL_68:
    RoVariant::~RoVariant((RoVariant *)&v79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v67 + 64LL))(v67, v60);
  }
  v71 = 0LL;
  v88.Reserved.Reserved1 = v79;
  *(_DWORD *)&v88.Reserved.Reserved2[8] = v80;
  WindowsDeleteString(0LL);
  v71 = 0LL;
  v50 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v88, &v71);
  v14 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v50);
    WindowsDeleteString(v71);
    v71 = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v79);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v66);
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    goto LABEL_79;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v71, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(v71);
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v69 + 48LL))(v69, &v81);
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v69 + 64LL))(v69, &v76);
  WindowsDeleteString(v71);
  v71 = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v79);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v66);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
LABEL_70:
  v78 = 0;
  v52 = v68;
  v53 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *))(*(_QWORD *)v68 + 120LL);
  v87 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v54 = v53(v52, v76, v81, 0LL, v87, v65, 0x80000, a6, &v78);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  v55 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v55 + 16LL))(v55);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
  if ( v54 >= 0 )
  {
LABEL_85:
    a1 = 2556504;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
  return a1;
}
