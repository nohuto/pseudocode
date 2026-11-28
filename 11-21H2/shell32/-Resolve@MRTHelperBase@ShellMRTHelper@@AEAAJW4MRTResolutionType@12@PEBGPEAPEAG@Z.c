/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18000FCC0
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18000EB7C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18000ED28 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18000EDA4 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x18000EE20 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x18000F274 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18000F388 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180010944 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x180546ED0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=18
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
  HSTRING v15; // rdx
  unsigned int v16; // ebx
  unsigned __int16 **v17; // r8
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64, int *); // rbx
  signed int v20; // ebx
  ShellMRTHelper::Common *v21; // rdi
  __int64 v22; // rcx
  const WCHAR *v23; // rdx
  HSTRING v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  PCWSTR StringRawBuffer; // rax
  int v29; // eax
  __int64 v30; // rax
  HRESULT v32; // eax
  int v33; // eax
  __int64 v34; // rax
  wchar_t *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v39; // eax
  wil::details::in1diag3 *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v44; // rbx
  __int64 (__fastcall *v45)(HSTRING, int *); // rdi
  HRESULT v46; // eax
  int v47; // eax
  __int64 v48; // rdi
  __int64 (__fastcall *v49)(__int64, _QWORD, HSTRING, int *); // rbx
  HRESULT Instance; // eax
  wil::details::in1diag3 *v51; // rcx
  __int64 v52; // rdx
  HSTRING v53; // rbx
  __int64 (__fastcall *v54)(HSTRING, __int64, int *); // rdi
  HSTRING v55; // rbx
  __int64 (__fastcall *v56)(HSTRING, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v57; // r8
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v60; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h] BYREF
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

  v61 = a3;
  *a4 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(v67, &v61);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v68, v7);
  v10 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v68, v8) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    v20 = Instance;
    v51 = retaddr;
    if ( Instance >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v53 = string;
        v54 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        v64 = -1LL;
        v65 = -1LL;
        Instance = v54(v53, a3, v63);
        v20 = Instance;
        v51 = retaddr;
        if ( Instance >= 0 )
        {
LABEL_66:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&string);
          goto LABEL_9;
        }
        v52 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v20 = -2147024809;
          goto LABEL_66;
        }
        v55 = string;
        v56 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD))(*(_QWORD *)string + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        v64 = -1LL;
        v65 = -1LL;
        v57 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
          v57 = *(const WCHAR **)(a1 + 48);
        ppv = v63;
        Instance = v56(v55, a3, v57, 0LL);
        v20 = Instance;
        v51 = retaddr;
        if ( Instance >= 0 )
          goto LABEL_66;
        v52 = 291LL;
      }
    }
    else
    {
      v52 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v51,
      (void *)v52,
      (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance,
      (int)ppv);
    goto LABEL_66;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v16 = v14;
  if ( !*(_BYTE *)(a1 + 46) || (unsigned int)(v14 + 2147024894) > 1 )
  {
    if ( v14 < 0 )
    {
      if ( ((v14 + 2147024894) & 0xFFFFFFFC) != 0 || v14 == -2147024892 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v14,
          (int)ppv);
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
      }
      else
      {
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
      }
      return v16;
    }
    if ( *(_WORD *)a3 != 64 )
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v68, v15) )
      {
        string = 0LL;
        v47 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(v68, (HSTRING)&string, v17);
        v20 = v47;
        if ( v47 >= 0 )
        {
          v48 = *(_QWORD *)(a1 + 8);
          v49 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v48 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
          v64 = -1LL;
          v65 = -1LL;
          v20 = v49(v48, *(_QWORD *)(a1 + 16), string, v63);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v47,
            (int)ppv);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&string);
      }
      else
      {
        v18 = *(_QWORD *)(a1 + 8);
        v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v18 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        v64 = -1LL;
        v65 = -1LL;
        v20 = v19(v18, *(_QWORD *)(a1 + 16), a3, v63);
      }
      goto LABEL_9;
    }
    if ( *(_WORD *)(a3 + 2) != 123 )
    {
      v46 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v46 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v46,
          (int)ppv);
        goto LABEL_11;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v63,
              pszOutBuf,
              -1LL);
LABEL_9:
      if ( v20 >= 0 )
      {
LABEL_18:
        v30 = *(_QWORD *)v63;
        *(_QWORD *)v63 = 0LL;
        v65 = 0LL;
        v64 = 0LL;
        *a4 = v30;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        return 0LL;
      }
      v10 = &pszStart;
LABEL_11:
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v21 = *(ShellMRTHelper::Common **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                           &ppszPathOut,
                                           &v61)
                                       + 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
      v23 = &pszStart;
      if ( *(_QWORD *)v22 )
        v23 = *(const WCHAR **)v22;
      v24 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           v23,
                           *(_DWORD *)(v22 + 8))
                       + 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
      if ( *(_QWORD *)v25 )
        v10 = *(const WCHAR **)v25;
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, v10, *(_DWORD *)(v25 + 8));
      v27 = ShellMRTHelper::Common::TryFallbackToFilePath(*(ShellMRTHelper::Common **)(v26 + 24), v24, v21, &string);
      v16 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v27,
          (int)ppv);
        WindowsDeleteString(string);
        string = 0LL;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        return v16;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, length);
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v63,
              StringRawBuffer,
              length[0]);
      v16 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D2,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v29,
          (int)ppv);
        WindowsDeleteString(string);
        string = 0LL;
        v68 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        return v16;
      }
      WindowsDeleteString(string);
      goto LABEL_18;
    }
    v35 = wcschr((const wchar_t *)a3, 0x3Fu);
    v20 = v35 == 0LL ? 0x8000FFFF : 0;
    if ( v35 )
    {
      v36 = -1LL;
      do
        ++v36;
      while ( v35[v36 + 1] );
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v63,
              v35 + 1,
              v36 - 1);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14A,
        (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v20,
        (int)ppv);
    }
    *(_QWORD *)length = 0LL;
    string = 0LL;
    if ( v20 >= 0 )
    {
      v37 = *(_QWORD *)(a1 + 8);
      v38 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v37 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(length);
      v39 = v38(v37, *(_QWORD *)v63, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
      v20 = v39;
      v40 = retaddr;
      if ( v39 < 0 )
      {
        v41 = 341LL;
LABEL_45:
        wil::details::in1diag3::_Log_Hr(
          v40,
          (void *)v41,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v39,
          (int)ppv);
        goto LABEL_46;
      }
      v42 = *(_QWORD *)length;
      v43 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&string);
      v39 = v43(v42, *(_QWORD *)(a1 + 16), &string);
      v20 = v39;
      v40 = retaddr;
      if ( v39 < 0 )
      {
        v41 = 346LL;
        goto LABEL_45;
      }
      v44 = string;
      v45 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
      v64 = -1LL;
      v65 = -1LL;
      v39 = v45(v44, v63);
      v20 = v39;
      v40 = retaddr;
      if ( v39 < 0 )
      {
        v41 = 357LL;
        goto LABEL_45;
      }
    }
LABEL_46:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(length);
    goto LABEL_9;
  }
  ppszPathOut = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
  v70 = -1LL;
  v71 = -1LL;
  v32 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, &ppszPathOut);
  v16 = v32;
  if ( v32 >= 0 )
  {
    v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v63,
            ppszPathOut,
            -1LL);
    v16 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v33,
        (int)ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
      v68 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
      return v16;
    }
    v34 = *(_QWORD *)v63;
    *(_QWORD *)v63 = 0LL;
    v65 = 0LL;
    v64 = 0LL;
    *a4 = v34;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
    v68 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x139,
    (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
    (const char *)(unsigned int)v32,
    (int)ppv);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
  v68 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
  return v16;
}
