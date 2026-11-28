/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803B3290
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B3AEC (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x18024A93C (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803AE8BC (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B1690 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B16F0 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B1750 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B1810 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B6898 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  const WCHAR *v8; // r14
  HSTRING v9; // rdx
  char HasFileUriScheme; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  HSTRING v15; // rdx
  unsigned int v16; // ebx
  const WCHAR *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  wchar_t *v20; // rax
  int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v29; // rbx
  __int64 (__fastcall *v30)(HSTRING, int *); // rdi
  HRESULT v31; // eax
  unsigned __int16 **v32; // r8
  int v33; // eax
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, _QWORD, HSTRING, int *); // rbx
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(__int64, _QWORD, __int64, int *); // rbx
  int v38; // eax
  HRESULT Instance; // eax
  HSTRING v40; // rbx
  __int64 (__fastcall *v41)(HSTRING, __int64, int *); // rdi
  int v42; // eax
  __int64 v43; // rdx
  HSTRING v44; // rbx
  __int64 (__fastcall *v45)(HSTRING, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v46; // r8
  bool v47; // zf
  unsigned int v48; // r8d
  HSTRING Reserved1; // rdi
  __int64 v50; // rcx
  const WCHAR *v51; // rdx
  HSTRING v52; // rbx
  __int64 v53; // rcx
  HSTRING_HEADER *v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  int v61[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+40h] [rbp-C0h]
  __int64 v63; // [rsp+48h] [rbp-B8h]
  UINT32 length[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v65; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v67; // [rsp+80h] [rbp-80h] BYREF
  ShellMRTHelper::Common *v68; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v70; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v65 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v65, a3);
  v8 = &pszDefault;
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v68, v7);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v68, v9) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    v21 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)Instance);
LABEL_57:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
      goto LABEL_58;
    }
    if ( HasFileUriScheme )
    {
      v40 = string;
      v41 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      v62 = -1LL;
      v63 = -1LL;
      v42 = v41(v40, a3, v61);
      v21 = v42;
      if ( v42 >= 0 )
        goto LABEL_57;
      v43 = 285LL;
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 45) )
      {
        v21 = -2147024809;
        goto LABEL_57;
      }
      v44 = string;
      v45 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD))(*(_QWORD *)string + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      v46 = &pszDefault;
      v47 = *(_QWORD *)(a1 + 48) == 0LL;
      v62 = -1LL;
      if ( !v47 )
        v46 = *(const WCHAR **)(a1 + 48);
      v63 = -1LL;
      ppv = v61;
      v42 = v45(v44, a3, v46, 0LL);
      v21 = v42;
      if ( v42 >= 0 )
        goto LABEL_57;
      v43 = 291LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v43,
      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v42);
    goto LABEL_57;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v16 = v14;
  if ( *(_BYTE *)(a1 + 46) && (unsigned int)(v14 + 2147024894) <= 1 )
  {
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v17 = *(const WCHAR **)(a1 + 72);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v18 = PathAllocCombine(v17, (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v16 = v18;
    if ( v18 >= 0 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v61,
              (const unsigned __int16 *)ppszPathOut.Reserved.Reserved1,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v18;
      if ( v18 >= 0 )
      {
        v16 = 0;
        *a4 = *(_QWORD *)v61;
        *(_QWORD *)v61 = 0LL;
        v63 = 0LL;
        v62 = 0LL;
        goto LABEL_11;
      }
      v19 = 314LL;
    }
    else
    {
      v19 = 313LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v18);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_71;
  }
  if ( v14 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) != 123 )
      {
        v31 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x172,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v31);
LABEL_60:
          WindowsDeleteString(0LL);
          string = 0LL;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v65, v48)[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
          v51 = &pszDefault;
          if ( *(_QWORD *)v50 )
            v51 = *(const WCHAR **)v50;
          v52 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           v51,
                           *(_DWORD *)(v50 + 8))[1].Reserved.Reserved1;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
          if ( *(_QWORD *)v53 )
            v8 = *(const WCHAR **)v53;
          v54 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v70, v8, *(_DWORD *)(v53 + 8));
          v55 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  (ShellMRTHelper::Common *)v54[1].Reserved.Reserved1,
                  v52,
                  Reserved1,
                  (HSTRING)&string,
                  (HSTRING *)ppv);
          v16 = v55;
          if ( v55 < 0 )
          {
            v56 = 462LL;
LABEL_66:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v56,
              (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
              (const char *)(unsigned int)v55);
            WindowsDeleteString(string);
            string = 0LL;
            goto LABEL_71;
          }
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, length);
          v55 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v61,
                  StringRawBuffer,
                  length[0]);
          v16 = v55;
          if ( v55 < 0 )
          {
            v56 = 466LL;
            goto LABEL_66;
          }
          WindowsDeleteString(string);
LABEL_70:
          v16 = 0;
          *a4 = *(_QWORD *)v61;
          *(_QWORD *)v61 = 0LL;
          v63 = 0LL;
          v62 = 0LL;
          goto LABEL_71;
        }
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v61,
                (const unsigned __int16 *)pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL);
        goto LABEL_58;
      }
      v20 = wcschr((const wchar_t *)a3, 0x3Fu);
      if ( v20 )
      {
        v22 = -1LL;
        do
          ++v22;
        while ( v20[v22 + 1] );
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v61,
                v20 + 1,
                v22 - 1);
      }
      else
      {
        v21 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14A,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)0x8000FFFFLL);
      }
      *(_QWORD *)length = 0LL;
      string = 0LL;
      if ( v21 < 0 )
        goto LABEL_31;
      v23 = *(_QWORD *)(a1 + 8);
      v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v23 + 88LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
      v25 = v24(v23, *(_QWORD *)v61, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
      v21 = v25;
      if ( v25 >= 0 )
      {
        v27 = *(_QWORD *)length;
        v28 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
        v25 = v28(v27, *(_QWORD *)(a1 + 16), &string);
        v21 = v25;
        if ( v25 >= 0 )
        {
          v29 = string;
          v30 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
          v62 = -1LL;
          v63 = -1LL;
          v25 = v30(v29, v61);
          v21 = v25;
          if ( v25 >= 0 )
          {
LABEL_31:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
            goto LABEL_58;
          }
          v26 = 357LL;
        }
        else
        {
          v26 = 346LL;
        }
      }
      else
      {
        v26 = 341LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v26,
        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v25);
      goto LABEL_31;
    }
    if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v68, v15) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&string,
        0LL);
      v33 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              v68,
              (struct Windows::Foundation::IUriRuntimeClass *)&string,
              v32);
      v21 = v33;
      if ( v33 >= 0 )
      {
        v34 = *(_QWORD *)(a1 + 8);
        v35 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v34 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
        v62 = -1LL;
        v63 = -1LL;
        v21 = v35(v34, *(_QWORD *)(a1 + 16), string, v61);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19B,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v33);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&string);
    }
    else
    {
      v36 = *(_QWORD *)(a1 + 8);
      v37 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v36 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      v62 = -1LL;
      v63 = -1LL;
      v38 = v37(v36, *(_QWORD *)(a1 + 16), a3, v61);
      v21 = v38;
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( v38 >= 0 )
          goto LABEL_70;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AE,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v38);
        goto LABEL_59;
      }
    }
LABEL_58:
    if ( v21 >= 0 )
      goto LABEL_70;
LABEL_59:
    v8 = &pszDefault;
    goto LABEL_60;
  }
  if ( ((v14 + 2147024894) & 0xFFFFFFFC) != 0 || v14 == -2147024892 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
LABEL_71:
  v68 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
  return v16;
}
