/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1805E5C60
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1805E649C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006D504 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1805E2EDC (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1805E37A0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1805E4D6C (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1805E4DE8 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1805E4E64 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1805E4EE0 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1805E73F4 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  HSTRING v8; // rdx
  char HasFileUriScheme; // di
  const WCHAR *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT v16; // eax
  int v18; // eax
  __int64 v19; // rax
  wchar_t *v20; // rax
  signed int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v30; // rbx
  __int64 (__fastcall *v31)(HSTRING, int *); // rdi
  HRESULT v32; // eax
  unsigned __int16 **v33; // r8
  int v34; // eax
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, _QWORD, HSTRING, int *); // rbx
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, _QWORD, __int64, int *); // rbx
  HRESULT Instance; // eax
  wil::details::in1diag3 *v40; // rcx
  __int64 v41; // rdx
  HSTRING v42; // rbx
  __int64 (__fastcall *v43)(HSTRING, __int64, int *); // rdi
  HSTRING v44; // rbx
  __int64 (__fastcall *v45)(HSTRING, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v46; // r8
  unsigned int v47; // r8d
  HSTRING v48; // rdi
  __int64 v49; // rcx
  const WCHAR *v50; // rdx
  HSTRING Reserved1; // rbx
  __int64 v52; // rcx
  HSTRING_HEADER *v53; // rax
  int v54; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int v56; // eax
  __int64 v57; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v60; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v61; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  int v63[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  UINT32 length[2]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v67[24]; // [rsp+A0h] [rbp-60h] BYREF
  ShellMRTHelper::Common *v68; // [rsp+B8h] [rbp-48h]
  PWSTR ppszPathOut; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-38h]
  __int64 v71; // [rsp+D0h] [rbp-30h]
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v61 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v67, &v61, a3);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v68, v7);
  v10 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v68, v8) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    v21 = Instance;
    v40 = retaddr;
    if ( Instance >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v42 = string;
        v43 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        v64 = -1LL;
        v65 = -1LL;
        Instance = v43(v42, a3, v63);
        v21 = Instance;
        v40 = retaddr;
        if ( Instance >= 0 )
        {
LABEL_56:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
          goto LABEL_57;
        }
        v41 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v21 = -2147024809;
          goto LABEL_56;
        }
        v44 = string;
        v45 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD))(*(_QWORD *)string + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        v64 = -1LL;
        v65 = -1LL;
        v46 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
          v46 = *(const WCHAR **)(a1 + 48);
        ppv = v63;
        Instance = v45(v44, a3, v46, 0LL);
        v21 = Instance;
        v40 = retaddr;
        if ( Instance >= 0 )
          goto LABEL_56;
        v41 = 291LL;
      }
    }
    else
    {
      v41 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v40,
      (void *)v41,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    goto LABEL_56;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v15 = v14;
  if ( !*(_BYTE *)(a1 + 46) || (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147023728 )
  {
    if ( v14 < 0 )
    {
      if ( v14 == -2147024891 || (unsigned int)(v14 + 2147024894) <= 1 || v14 == -2147023728 )
      {
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v14);
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
      }
      return v15;
    }
    if ( *(_WORD *)a3 != 64 )
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v68, (HSTRING)0x80070490LL) )
      {
        string = 0LL;
        v34 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v68,
                (struct Windows::Foundation::IUriRuntimeClass *)&string,
                v33);
        v21 = v34;
        if ( v34 >= 0 )
        {
          v35 = *(_QWORD *)(a1 + 8);
          v36 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v35 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
          v64 = -1LL;
          v65 = -1LL;
          v21 = v36(v35, *(_QWORD *)(a1 + 16), string, v63);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v34);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
      }
      else
      {
        v37 = *(_QWORD *)(a1 + 8);
        v38 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v37 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        v64 = -1LL;
        v65 = -1LL;
        v21 = v38(v37, *(_QWORD *)(a1 + 16), a3, v63);
      }
      goto LABEL_57;
    }
    if ( *(_WORD *)(a3 + 2) != 123 )
    {
      v32 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v32);
        goto LABEL_59;
      }
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v63,
              pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
LABEL_57:
      if ( v21 >= 0 )
      {
LABEL_68:
        v57 = *(_QWORD *)v63;
        *(_QWORD *)v63 = 0LL;
        v65 = 0LL;
        v64 = 0LL;
        *a4 = v57;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        return 0LL;
      }
      v10 = &pszStart;
LABEL_59:
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v48 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&ppszPathOut, &v61, v47)
                       + 24);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
      v50 = &pszStart;
      if ( *(_QWORD *)v49 )
        v50 = *(const WCHAR **)v49;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             v50,
                             *(_DWORD *)(v49 + 8))[1].Reserved.Reserved1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
      if ( *(_QWORD *)v52 )
        v10 = *(const WCHAR **)v52;
      v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, v10, *(_DWORD *)(v52 + 8));
      v54 = ShellMRTHelper::Common::TryFallbackToFilePath(
              (ShellMRTHelper::Common *)v53[1].Reserved.Reserved1,
              Reserved1,
              v48,
              (HSTRING)&string,
              (HSTRING *)ppv);
      v15 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C9,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v54);
        WindowsDeleteString(string);
        string = 0LL;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        return v15;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, length);
      v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v63,
              StringRawBuffer,
              length[0]);
      v15 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CD,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v56);
        WindowsDeleteString(string);
        string = 0LL;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
        return v15;
      }
      WindowsDeleteString(string);
      goto LABEL_68;
    }
    v20 = wcschr((const wchar_t *)a3, 0x3Fu);
    v21 = v20 == 0LL ? 0x8000FFFF : 0;
    if ( v20 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22 + 1] );
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v63,
              v20 + 1,
              v22 - 1);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14A,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v21);
    }
    *(_QWORD *)length = 0LL;
    string = 0LL;
    if ( v21 >= 0 )
    {
      v23 = *(_QWORD *)(a1 + 8);
      v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v23 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
      v25 = v24(v23, *(_QWORD *)v63, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
      v21 = v25;
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 341LL;
LABEL_32:
        wil::details::in1diag3::_Log_Hr(
          v26,
          (void *)v27,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v25);
        goto LABEL_33;
      }
      v28 = *(_QWORD *)length;
      v29 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
      v25 = v29(v28, *(_QWORD *)(a1 + 16), &string);
      v21 = v25;
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 346LL;
        goto LABEL_32;
      }
      v30 = string;
      v31 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
      v64 = -1LL;
      v65 = -1LL;
      v25 = v31(v30, v63);
      v21 = v25;
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 357LL;
        goto LABEL_32;
      }
    }
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)length);
    goto LABEL_57;
  }
  ppszPathOut = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v70 = -1LL;
  v71 = -1LL;
  v16 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, &ppszPathOut);
  v15 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v16);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v68 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
    return v15;
  }
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v63,
          ppszPathOut,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v68 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
    return v15;
  }
  v19 = *(_QWORD *)v63;
  *(_QWORD *)v63 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  *a4 = v19;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v68 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v63);
  return 0LL;
}
