/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z
 * Callees:
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhonePinnedSecondaryTilesUnplated@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        WCHAR *pszItem,
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a3,
        struct ImmersiveIcons::IconData2 *a4)
{
  int v7; // r12d
  HRESULT v8; // eax
  int FailIf; // ebx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  const WCHAR *v14; // r14
  HSTRING v15; // rdx
  HSTRING v16; // rdx
  unsigned __int16 **v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  HRESULT v20; // eax
  int PackageFullNameForAppsFolderItem; // eax
  __int64 v22; // rdx
  LPVOID v23; // rbx
  __int64 (__fastcall *v24)(LPVOID, const WCHAR *, PCWSTR, _QWORD, unsigned __int16 **); // rdi
  HRESULT Instance; // eax
  int v26; // eax
  __int64 v27; // rdx
  HSTRING v28; // rbx
  __int64 (__fastcall *v29)(HSTRING, GUID *, _QWORD); // rdi
  int v30; // eax
  __int64 (__fastcall ***v31)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v32)(_QWORD, GUID *, __int64 *); // rdi
  int v33; // eax
  HSTRING v34; // rdx
  HSTRING v35; // rdx
  unsigned __int16 **v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rbx
  int v41; // eax
  unsigned int v42; // r14d
  unsigned __int64 v43; // rcx
  _WORD *v44; // rax
  _WORD *v45; // rdx
  unsigned __int64 v46; // r8
  char *v47; // r9
  __int16 v48; // ax
  HSTRING v49; // rbx
  __int64 (__fastcall *v50)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **); // rdi
  int v51; // eax
  __int64 v52; // r8
  int *v53; // r9
  int v54; // r14d
  __int64 v55; // rdx
  struct IResourceContext *v56; // r8
  int *v57; // r9
  int inited; // eax
  __int64 v59; // rdx
  __int64 v60; // rbx
  int (__fastcall *v61)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v62; // eax
  __int64 *v63; // rcx
  __int64 v64; // rbx
  int (__fastcall *v65)(__int64, const wchar_t *, const WCHAR **); // rdi
  __int64 v66; // rbx
  int (__fastcall *v67)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v68; // eax
  __int64 v69; // rbx
  int (__fastcall *v70)(__int64, const wchar_t *, __int64 *); // rdi
  int ContrastForParams; // eax
  __int64 v72; // r8
  int *v73; // r9
  int v74; // r15d
  int v75; // eax
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v78; // eax
  int v79; // eax
  __int64 v80; // rbx
  int (__fastcall *v81)(__int64, const wchar_t *, PROPVARIANT *); // rdi
  __int64 v82; // rbx
  int (__fastcall *v83)(__int64, const wchar_t *, const WCHAR **); // rdi
  __int64 v84; // rbx
  int (__fastcall *v85)(__int64, const wchar_t *, __int64 *); // rdi
  bool v86; // r15
  __int64 v87; // rbx
  __int64 (__fastcall *v88)(__int64, unsigned __int16 **); // rdi
  int v89; // eax
  __int64 v90; // rdx
  ShellMRTHelper::Common *v91; // rbx
  HSTRING_HEADER *v92; // rax
  int v93; // eax
  __int64 v94; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v96; // r9
  char *v97; // rax
  HSTRING v99; // rcx
  __int64 v100; // r8
  int *v101; // r9
  PROPVARIANT *p_propvarIn; // rbx
  void *v103; // rcx
  __int64 v104; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v105; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v106; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v107; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v108)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  struct ImmersiveIcons::LoadIconParams *v109; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR sourceString; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v111[2]; // [rsp+68h] [rbp-98h]
  __int64 v112; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v113; // [rsp+78h] [rbp-88h] BYREF
  __int64 v114; // [rsp+80h] [rbp-80h]
  __int64 v115; // [rsp+88h] [rbp-78h]
  HSTRING__ v116[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v117; // [rsp+A0h] [rbp-60h]
  LPCWSTR pszPath; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v119[2]; // [rsp+B8h] [rbp-48h]
  __int64 v120; // [rsp+C0h] [rbp-40h]
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v122; // [rsp+D0h] [rbp-30h] BYREF
  void *ppv; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall ***v125)(_QWORD, GUID *, __int64 *); // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall ***v126)(_QWORD, GUID *, __int64 *); // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v127)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-8h] BYREF
  const WCHAR *v128; // [rsp+100h] [rbp+0h] BYREF
  __int64 v129; // [rsp+108h] [rbp+8h]
  __int64 v130; // [rsp+110h] [rbp+10h]
  __int64 v131; // [rsp+118h] [rbp+18h] BYREF
  __int64 v132; // [rsp+120h] [rbp+20h]
  __int64 v133; // [rsp+128h] [rbp+28h]
  const WCHAR *v134; // [rsp+130h] [rbp+30h] BYREF
  __int64 v135; // [rsp+138h] [rbp+38h]
  __int64 v136; // [rsp+140h] [rbp+40h]
  __int64 v137; // [rsp+148h] [rbp+48h] BYREF
  __int64 v138; // [rsp+150h] [rbp+50h]
  __int64 v139; // [rsp+158h] [rbp+58h]
  HSTRING_HEADER hstringHeader; // [rsp+160h] [rbp+60h] BYREF
  HSTRING v141; // [rsp+178h] [rbp+78h]
  PROPVARIANT propvarIn; // [rsp+180h] [rbp+80h] BYREF
  const wchar_t *v143; // [rsp+198h] [rbp+98h]
  const wchar_t *v144; // [rsp+1A0h] [rbp+A0h]
  __int64 v145; // [rsp+1A8h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = 0;
  ppv = 0LL;
  v8 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  FailIf = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      222LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v8);
LABEL_141:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
    return (unsigned int)FailIf;
  }
  v104 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v104);
  v10 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
          &v104,
          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
          1u,
          (__int64)&unk_1804E5550,
          4u);
  FailIf = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 237LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v11);
LABEL_140:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v104);
    goto LABEL_141;
  }
  *((_DWORD *)a3 + 3) = 0;
  *(_OWORD *)&v116[0].unused = PKEY_Tile_Background;
  propvarIn.vt = 0;
  LODWORD(v117) = 4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v104, (__int64)v116, &propvarIn);
  if ( FailIf >= 0 )
  {
    *((_DWORD *)a3 + 3) = 0;
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToUInt32(&propvarIn, (ULONG *)a3 + 3);
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( FailIf < 0 )
  {
    v11 = (unsigned int)FailIf;
    v12 = 239LL;
    goto LABEL_5;
  }
  pszPath = 0LL;
  *(_QWORD *)v119 = 0LL;
  v120 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  LODWORD(v117) = 2;
  *(_OWORD *)&v116[0].unused = PKEY_Tile_SmallLogoPath;
  *(_QWORD *)v119 = -1LL;
  v120 = -1LL;
  v13 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          &v104,
          (__int128 *)&v116[0].unused,
          (unsigned __int16 **)&pszPath);
  FailIf = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      242LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v13);
LABEL_139:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    goto LABEL_140;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
  v14 = pszPath;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, pszPath, v119[0]);
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  if ( ShellMRTHelper::Common::HasFileUriScheme((ShellMRTHelper::Common *)v141, v15) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
    v114 = -1LL;
    v115 = -1LL;
    v18 = TileUtils::ConvertFileUriToFilePath(v14, (char **)&v113, v17);
    FailIf = v18;
    if ( v18 < 0 )
    {
      v19 = 260LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v18);
LABEL_138:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
      v141 = 0LL;
      goto LABEL_139;
    }
  }
  else
  {
    if ( ShellMRTHelper::Common::HasMsAppDataUriScheme((ShellMRTHelper::Common *)v141, v16) )
    {
      v122 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v122);
      v20 = CoCreateInstance(
              &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
              0LL,
              1u,
              &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
              &v122);
      FailIf = v20;
      if ( v20 >= 0 )
      {
        sourceString = 0LL;
        *(_QWORD *)v111 = 0LL;
        v112 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        *(_QWORD *)v111 = -1LL;
        v112 = -1LL;
        PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
                                             (CallerIdentity *)pszItem,
                                             &v104,
                                             &sourceString);
        FailIf = PackageFullNameForAppsFolderItem;
        if ( PackageFullNameForAppsFolderItem >= 0 )
        {
          v23 = v122;
          v24 = *(__int64 (__fastcall **)(LPVOID, const WCHAR *, PCWSTR, _QWORD, unsigned __int16 **))(*(_QWORD *)v122 + 48LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
          v114 = -1LL;
          v115 = -1LL;
          PackageFullNameForAppsFolderItem = v24(v23, v14, sourceString, 0LL, &v113);
          FailIf = PackageFullNameForAppsFolderItem;
          if ( PackageFullNameForAppsFolderItem >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v122);
            goto LABEL_28;
          }
          v22 = 270LL;
        }
        else
        {
          v22 = 268LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)PackageFullNameForAppsFolderItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          265LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v20);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v122);
      goto LABEL_138;
    }
    if ( !PathIsRelativeW(v14) )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v113,
              (__int64 *)&pszPath);
      FailIf = v18;
      if ( v18 < 0 )
      {
        v19 = 276LL;
        goto LABEL_17;
      }
    }
  }
LABEL_28:
  if ( v113 && *v113 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v113);
    v18 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v113);
    FailIf = v18;
    if ( v18 < 0 )
    {
      v19 = 452LL;
      goto LABEL_17;
    }
    *(_QWORD *)a3 = 0LL;
    *((_BYTE *)a3 + 8) = 0;
    goto LABEL_144;
  }
  v105 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)&v105);
  FailIf = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      285LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)Instance);
LABEL_137:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
    goto LABEL_138;
  }
  sourceString = 0LL;
  *(_QWORD *)v111 = 0LL;
  v112 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)v111 = -1LL;
  v112 = -1LL;
  v26 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)pszItem, &v104, &sourceString);
  FailIf = v26;
  if ( v26 < 0 )
  {
    v27 = 288LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v26);
LABEL_136:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    goto LABEL_137;
  }
  v26 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v105 + 40LL))(v105, sourceString);
  FailIf = v26;
  if ( v26 < 0 )
  {
    v27 = 290LL;
    goto LABEL_40;
  }
  v28 = v105;
  v108 = 0LL;
  v29 = *(__int64 (__fastcall **)(HSTRING, GUID *, _QWORD))(*(_QWORD *)v105 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
  v30 = v29(v28, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v108);
  FailIf = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v30);
LABEL_135:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
    goto LABEL_136;
  }
  v31 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v108;
  v106 = 0LL;
  v32 = **v108;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
  v33 = v32(v31, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v106);
  FailIf = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      296LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v33);
LABEL_134:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
    goto LABEL_135;
  }
  memset(v116, 0, sizeof(v116));
  v117 = 0LL;
  if ( ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)v141, v34) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
    *(_QWORD *)&v116[2].unused = -1LL;
    v117 = -1LL;
    v37 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
            (ShellMRTHelper::Common *)v141,
            (struct Windows::Foundation::IUriRuntimeClass *)v116,
            v36);
    FailIf = v37;
    if ( v37 < 0 )
    {
      v38 = 303LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v38,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v37);
LABEL_133:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
      goto LABEL_134;
    }
  }
  else if ( ShellMRTHelper::Common::HasMsResourceUriScheme((ShellMRTHelper::Common *)v141, v35) )
  {
    v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v116,
            (__int64 *)&pszPath);
    FailIf = v37;
    if ( v37 < 0 )
    {
      v38 = 310LL;
      goto LABEL_50;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
    v39 = *(_QWORD *)v119 + 7LL;
    v40 = 6LL;
    if ( *(_QWORD *)v119 == -8LL )
    {
      v39 = 6LL;
    }
    else if ( v39 < 6 )
    {
      v40 = *(_QWORD *)v119 + 7LL;
    }
    v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (LPVOID *)v116,
            v39);
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        317LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
      v141 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v104);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
      return v42;
    }
    v43 = v39 + 1;
    if ( v39 != -1LL )
    {
      if ( v43 > 0x7FFFFFFF || v40 > 0x7FFFFFFE )
      {
        v44 = *(_WORD **)&v116[0].unused;
      }
      else
      {
        v45 = *(_WORD **)&v116[0].unused;
        v46 = v40 - v43;
        v47 = (char *)L"Files\\" - *(_QWORD *)&v116[0].unused;
        do
        {
          if ( !(v43 + v46) )
          {
            break;
          }
          v48 = *(_WORD *)&v47[(_QWORD)v45];
          if ( !v48 )
          {
            break;
          }
          *v45++ = v48;
          --v43;
        }
        while ( v43 );
        v44 = v45 - 1;
        if ( v43 )
        {
          v44 = v45;
        }
      }
      *v44 = 0;
    }
    *(_QWORD *)&v116[2].unused = v40;
    v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            v116,
            (__int64)&pszPath);
    FailIf = v37;
    if ( v37 < 0 )
    {
      v38 = 318LL;
      goto LABEL_50;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v116);
  }
  v49 = v105;
  v109 = 0LL;
  v50 = *(__int64 (__fastcall **)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **))(*(_QWORD *)v105 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
  v51 = v50(v49, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v109);
  FailIf = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      325LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v51);
LABEL_132:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
    goto LABEL_133;
  }
  v107 = 0LL;
  v54 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v52,
    v53);
  if ( *((_DWORD *)this + 11) == 1 && *((_DWORD *)this + 10) != 1 && *((_DWORD *)this + 9) != 2 )
  {
    inited = ImmersiveIcons::InitResourceContextForLightTheme(this, v109, v56);
    FailIf = inited;
    if ( inited < 0 )
    {
      v59 = 345LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v59,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)inited);
LABEL_81:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
      v141 = 0LL;
      goto LABEL_139;
    }
    v60 = v106;
    v125 = 0LL;
    v61 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v106 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v125);
    if ( v61(v60, v109, *(_QWORD *)&v116[0].unused, &v125) >= 0 )
    {
      v124 = 0LL;
      v62 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v125, &v124);
      FailIf = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          351LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v62);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v124);
        v63 = (__int64 *)&v125;
LABEL_85:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v63);
        goto LABEL_81;
      }
      v64 = v124;
      v134 = 0LL;
      v135 = 0LL;
      v136 = 0LL;
      v65 = *(int (__fastcall **)(__int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v124 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v134);
      v135 = -1LL;
      v136 = -1LL;
      if ( v65(v64, L"AlternateForm", &v134) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v134,
             L"lightunplated",
             -1) == 2 )
      {
        v7 = 2;
        v54 = 1;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v107, &v124);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v134);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v124);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v125);
  }
  if ( !v107 )
  {
    inited = ImmersiveIcons::InitResourceContextForAllThemes(this, v109, v56, v57);
    FailIf = inited;
    if ( inited < 0 )
    {
      v59 = 369LL;
      goto LABEL_80;
    }
    v66 = v106;
    v126 = 0LL;
    v67 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v106 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v126);
    if ( v67(v66, v109, *(_QWORD *)&v116[0].unused, &v126) >= 0 )
    {
      v68 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v126, &v107);
      FailIf = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          373LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v68);
        v63 = (__int64 *)&v126;
        goto LABEL_85;
      }
      v69 = v107;
      v137 = 0LL;
      v138 = 0LL;
      v139 = 0LL;
      v70 = *(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v107 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v137);
      v138 = -1LL;
      v139 = -1LL;
      v7 = (v70(v69, L"AlternateForm", &v137) >= 0) + 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v137);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v126);
    if ( !v107 )
    {
      WindowsDeleteString(0LL);
      v91 = (ShellMRTHelper::Common *)v141;
      string = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
      v92 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (HSTRING_HEADER *)&propvarIn,
              sourceString,
              v111[0]);
      v93 = ShellMRTHelper::Common::TryFallbackToFilePath(0LL, (HSTRING)v92[1].Reserved.Reserved1, v91, &string);
      FailIf = v93;
      if ( v93 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( !PathFileExistsW(StringRawBuffer) )
        {
          FailIf = -2147024893;
          v94 = 436LL;
          v96 = 2147942403LL;
LABEL_131:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v94,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)v96);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
          goto LABEL_132;
        }
        v97 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v93 = StringCchCopyW((char *)a3 + 16, 260LL, v97);
        FailIf = v93;
        if ( v93 >= 0 )
        {
          v99 = string;
          *(_QWORD *)a3 = 0LL;
          *((_BYTE *)a3 + 8) = 0;
          WindowsDeleteString(v99);
          goto LABEL_143;
        }
        v94 = 437LL;
      }
      else
      {
        v94 = 435LL;
      }
      v96 = (unsigned int)v93;
      goto LABEL_131;
    }
  }
  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this, v55, (__int64)v56, v57);
  v74 = ContrastForParams;
  if ( v7 == 1 && !ContrastForParams )
  {
    v127 = 0LL;
    v75 = (*(__int64 (__fastcall **)(struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)v109 + 112LL))(
            v109,
            *((unsigned __int16 *)this + 8));
    if ( v75 >= 0 )
    {
      v76 = v106;
      v77 = *(__int64 (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v106 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v127);
      v78 = v77(v76, v109, *(_QWORD *)&v116[0].unused, &v127);
      if ( v78 >= 0 )
      {
        v79 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v127, &v107);
        FailIf = v79;
        if ( v79 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            391LL,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v79);
          v63 = (__int64 *)&v127;
          goto LABEL_85;
        }
        v80 = v107;
        memset(&propvarIn, 0, sizeof(propvarIn));
        v81 = *(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v107 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
        propvarIn.hVal.QuadPart = -1LL;
        propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
        v7 = (v81(v80, L"AlternateForm", &propvarIn) >= 0) + 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          389LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v78);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        388LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v75);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v127);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v72,
    v73);
  v82 = v107;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v83 = *(int (__fastcall **)(__int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v107 + 64LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v128);
  v129 = -1LL;
  v130 = -1LL;
  if ( v83(v82, L"Theme", &v128) >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v128,
           L"dark",
           -1) == 2 )
    {
      v54 = 2;
    }
    else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                &v128,
                L"light",
                -1) == 2 )
    {
      v54 = 1;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v128);
  v131 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  v86 = 0;
  if ( v74 )
  {
    v84 = v107;
    v85 = *(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v107 + 64LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v131);
    v132 = -1LL;
    v133 = -1LL;
    if ( v85(v84, L"Contrast", &v131) >= 0 )
    {
      v86 = 1;
    }
  }
  v87 = v107;
  v88 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v107 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
  v114 = -1LL;
  v115 = -1LL;
  v89 = v88(v87, &v113);
  FailIf = v89;
  if ( v89 < 0 )
  {
    v90 = 417LL;
LABEL_120:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v90,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v89);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v131);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
    v141 = 0LL;
    goto LABEL_139;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v113);
  v89 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v113);
  FailIf = v89;
  if ( v89 < 0 )
  {
    v90 = 421LL;
    goto LABEL_120;
  }
  *(_DWORD *)a3 = v7;
  *((_DWORD *)a3 + 1) = v54;
  *((_BYTE *)a3 + 8) = v86;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v131);
LABEL_143:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v107);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v116);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v106);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v108);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v105);
LABEL_144:
  if ( !*(_DWORD *)a3 )
  {
    sourceString = 0LL;
    *(_QWORD *)v111 = 0LL;
    v112 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    LODWORD(v117) = 19;
    *(_OWORD *)&v116[0].unused = PKEY_AppUserModel_ParentID;
    *(_QWORD *)v111 = -1LL;
    v112 = -1LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v104,
                (__int128 *)&v116[0].unused,
                (unsigned __int16 **)&sourceString) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &sourceString,
             L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
             -1) != 2 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::GetImpl'::`2'::impl,
          1u,
          v100,
          v101);
        *(_QWORD *)&propvarIn.vt = L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App";
        p_propvarIn = &propvarIn;
        propvarIn.hVal.QuadPart = (LONGLONG)L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App";
        propvarIn.bstrblobVal.pData = (BYTE *)L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App";
        v143 = L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App";
        v144 = L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App";
        while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  &sourceString,
                  *(const WCHAR **)&p_propvarIn->vt,
                  -1) != 2 )
        {
          p_propvarIn = (PROPVARIANT *)((char *)p_propvarIn + 8);
          if ( p_propvarIn == (PROPVARIANT *)&v145 )
          {
            goto LABEL_152;
          }
        }
      }
      *(_DWORD *)a3 = 3;
LABEL_152:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhonePinnedSecondaryTilesUnplated>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_YourPhonePinnedSecondaryTilesUnplated>::GetImpl'::`2'::impl,
        1u,
        v100,
        v101);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &sourceString,
             L"Microsoft.YourPhone_8wekyb3d8bbwe!App",
             -1) == 2 )
      {
        *(_DWORD *)a3 = 3;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v113);
  v141 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v104);
  v103 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v103 + 16LL))(v103);
  }
  return 0LL;
}
