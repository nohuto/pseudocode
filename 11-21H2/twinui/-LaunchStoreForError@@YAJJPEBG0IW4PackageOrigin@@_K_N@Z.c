/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013430C
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801337D0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18003F2C4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004447C (--1RoVariant@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800646D0 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132E38 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x180133114 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1801342C0 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180134D98 (-QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall LaunchStoreForError(
        int a1,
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
  char v25; // cl
  bool v26; // di
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  HRESULT v30; // eax
  HRESULT v31; // eax
  int v32; // eax
  HRESULT v33; // eax
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, __int64, __int64 *); // rsi
  __int64 v37; // rdi
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64 *); // rdi
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, struct IShellItemArray **); // rdi
  int v45; // eax
  struct IShellItemArray *v46; // rbx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAttributes)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *); // rdi
  int v49; // eax
  void **v50; // rbx
  void *v51; // rax
  int v52; // ecx
  int v53; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v55; // rbx
  __int64 v56; // rax
  __int64 (__fastcall *v57)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *); // rdi
  INT nShowCmd[2]; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  char v60; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v61[7]; // [rsp+51h] [rbp-AFh] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v64; // [rsp+68h] [rbp-98h] BYREF
  __int64 v65; // [rsp+70h] [rbp-90h] BYREF
  int v66[2]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  void *v69; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v71; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v73; // [rsp+B0h] [rbp-50h] BYREF
  LPCWSTR lpFile; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  UINT32 packageFamilyNameLength; // [rsp+D0h] [rbp-30h] BYREF
  int v78; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v79; // [rsp+D8h] [rbp-28h] BYREF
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

  *(_QWORD *)v66 = a3;
  v73 = (const WCHAR *)a2;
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
  v79 = 0LL;
  v88 = 0LL;
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v88,
          &v79);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_89;
  }
  v17 = v79;
  v72 = 0LL;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v79 + 176LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v72);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v73, v19);
  v21 = v18(v17, v20[1].Reserved.Reserved1, &v72);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 189LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_88;
  }
  v60 = 0;
  v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v72 + 416LL))(v72, &v60);
  v14 = v21;
  if ( v21 < 0 )
  {
    v22 = 191LL;
    goto LABEL_16;
  }
  v71 = 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( packageFamilyName[v23] );
  if ( v23 <= 0xFFFFFFFF )
    Microsoft::WRL::Wrappers::HString::Set(&v71, packageFamilyName, v23);
  IgnoreListForPFN = QueryIgnoreListForPFN((struct Microsoft::WRL::Wrappers::HString *)&v71);
  v25 = v60;
  v26 = IgnoreListForPFN;
  if ( v60 )
  {
    if ( !v10 && !IgnoreListForPFN )
    {
      lpFile = 0LL;
      v75 = 0LL;
      v76 = 0LL;
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&lpFile,
              L"msxbox://remediation/?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
              packageFamilyName,
              a2,
              *(_QWORD *)v66,
              0,
              a4);
      v14 = v27;
      if ( v27 < 0 )
      {
        v28 = 203LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v27);
LABEL_86:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
        goto LABEL_87;
      }
      CoInitializeEx(0LL, 6u);
      if ( (unsigned __int64)ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1) <= 0x20 )
        v15 = -2147467259;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
      v25 = v60;
    }
    if ( v25 && !v10 && !v26 && v15 >= 0 )
    {
LABEL_71:
      v14 = 2556504;
      goto LABEL_87;
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v29 = 3;
  }
  else
  {
    v29 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v29 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v29 = 16;
      }
      else
      {
        v29 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  lpFile = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  if ( v10 )
  {
    v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v14 = v27;
    if ( v27 < 0 )
    {
      v28 = 268LL;
      goto LABEL_46;
    }
  }
  else
  {
    LODWORD(v59) = v29;
    nShowCmd[0] = 0;
    v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&lpFile,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            packageFamilyName,
            a2,
            *(_QWORD *)v66,
            *(_QWORD *)nShowCmd,
            v59);
    v14 = v27;
    if ( v27 < 0 )
    {
      v28 = 264LL;
      goto LABEL_46;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v30 = SHCreateItemFromParsingName(lpFile, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v14 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v30);
LABEL_85:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_86;
  }
  v69 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  v31 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v69);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v31);
LABEL_84:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
    goto LABEL_85;
  }
  v64 = (struct IShellItemArray *)v69;
  v68 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
  v32 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &v68,
          &v64);
  v14 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v32);
LABEL_83:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
    goto LABEL_84;
  }
  v67 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
  v33 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba, &v67);
  v14 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v33);
LABEL_82:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
    goto LABEL_83;
  }
  *(_QWORD *)v66 = 0LL;
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v34 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
          v88,
          (__int64 *)v66);
  v14 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v34);
LABEL_81:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v66);
    goto LABEL_82;
  }
  v35 = *(_QWORD *)v66;
  v65 = 0LL;
  v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(**(_QWORD **)v66 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
  v88 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  v37 = v88;
  v90 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"Windows.Protocol", 0x11u, 0x10u);
  v38 = v36(v35, v90, v37, &v65);
  v14 = v38;
  if ( v38 < 0 )
  {
    v39 = 293LL;
LABEL_79:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v38);
LABEL_80:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    goto LABEL_81;
  }
  v82 = 0LL;
  v73 = 0LL;
  v61[0] = 0;
  while ( 1 )
  {
    v38 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v65 + 56LL))(v65, v61);
    v14 = v38;
    if ( v38 < 0 )
    {
      v39 = 327LL;
      goto LABEL_79;
    }
    if ( !v61[0] )
      goto LABEL_70;
    v40 = v65;
    v63 = 0LL;
    v41 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
    v42 = v41(v40, &v63);
    v14 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v42);
      goto LABEL_76;
    }
    v43 = v63;
    v64 = 0LL;
    v44 = *(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v63 + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    v45 = v44(v43, &v64);
    v14 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v45);
      goto LABEL_74;
    }
    v46 = v64;
    v80 = 0LL;
    v81 = 0;
    lpVtbl = v64->lpVtbl;
    v86 = 0LL;
    v88 = 0LL;
    GetAttributes = lpVtbl->GetAttributes;
    v85 = &v80;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
    v49 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, struct IInspectable **))GetAttributes)(
            v46,
            v88,
            &v86);
    v50 = v85;
    v88 = 0LL;
    LOBYTE(GetAttributes) = v49 >= 0;
    RoVariant::RoVariant((RoVariant *)&v83, v86);
    v51 = v83;
    v83 = *v50;
    v52 = *((_DWORD *)v50 + 2);
    *v50 = v51;
    LODWORD(v51) = v84;
    v84 = v52;
    *((_DWORD *)v50 + 2) = (_DWORD)v51;
    RoVariant::~RoVariant((RoVariant *)&v83);
    if ( (_BYTE)GetAttributes )
      break;
LABEL_68:
    RoVariant::~RoVariant((RoVariant *)&v80);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v65 + 64LL))(v65, v61);
  }
  v89.Reserved.Reserved1 = v80;
  *(_DWORD *)&v89.Reserved.Reserved2[8] = v81;
  WindowsDeleteString(0LL);
  string = 0LL;
  v53 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v89, &string);
  v14 = v53;
  if ( v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v53);
    WindowsDeleteString(string);
    string = 0LL;
    RoVariant::~RoVariant((RoVariant *)&v80);
LABEL_74:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
LABEL_76:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
    goto LABEL_80;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v63 + 48LL))(v63, &v82);
  (*(void (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v63 + 64LL))(v63, &v73);
  WindowsDeleteString(string);
  string = 0LL;
  RoVariant::~RoVariant((RoVariant *)&v80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
LABEL_70:
  v55 = v67;
  v78 = 0;
  v56 = *(_QWORD *)v67;
  v88 = 0LL;
  v57 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *))(v56 + 56);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  LODWORD(v55) = v57(v55, v73, v82, 0LL, v88, v68, 0x80000, a6, &v78);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v66);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v67);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v68);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v69);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFile);
  if ( (int)v55 >= 0 )
    goto LABEL_71;
  v14 = a1;
LABEL_87:
  WindowsDeleteString(v71);
  v71 = 0LL;
LABEL_88:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v72);
LABEL_89:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
  return v14;
}
