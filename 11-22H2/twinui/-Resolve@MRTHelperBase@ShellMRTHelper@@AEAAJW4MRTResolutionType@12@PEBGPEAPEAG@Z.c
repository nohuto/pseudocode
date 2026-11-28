/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803AFB04
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B0318 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B5C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x18025F83C (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803AB8A0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803AE0A0 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803AE100 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803AE160 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803AE220 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B30DC (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  const WCHAR *v8; // r15
  HSTRING v9; // rdx
  char HasFileUriScheme; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  const WCHAR *v16; // rcx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  wchar_t *v20; // rax
  __int64 v21; // r9
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID v30; // rbx
  __int64 (__fastcall *v31)(LPVOID, int *); // rdi
  HRESULT v32; // eax
  __int64 v33; // r9
  int v34; // eax
  unsigned __int16 **v35; // r8
  int v36; // eax
  void *v37; // rbx
  __int64 v38; // rsi
  __int64 (__fastcall *v39)(__int64, _QWORD, void *, int *); // rdi
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64, int *); // rbx
  HRESULT v42; // eax
  __int64 v43; // rdx
  LPVOID v44; // rbx
  __int64 (__fastcall *v45)(LPVOID, __int64, int *); // rdi
  LPVOID v46; // rbx
  __int64 (__fastcall *v47)(LPVOID, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v48; // r8
  bool v49; // zf
  unsigned int v50; // r8d
  HSTRING Reserved1; // rdi
  __int64 v52; // rcx
  const WCHAR *v53; // rdx
  HSTRING v54; // rbx
  __int64 v55; // rcx
  HSTRING_HEADER *v56; // rax
  int v57; // eax
  __int64 v58; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v60; // r9
  int *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v64[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C0h]
  __int64 v66; // [rsp+48h] [rbp-B8h]
  UINT32 length[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v68; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v70; // [rsp+80h] [rbp-80h] BYREF
  ShellMRTHelper::Common *v71; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v73; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v68 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v70, &v68, a3);
  v8 = &pszDefault;
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v71, v7);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v71, v9) )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    v42 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &pv);
    v22 = v42;
    if ( v42 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v44 = pv;
        v45 = *(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)pv + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
        v65 = -1LL;
        v66 = -1LL;
        v42 = v45(v44, a3, v64);
        v22 = v42;
        if ( v42 >= 0 )
        {
LABEL_58:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
          goto LABEL_59;
        }
        v43 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v22 = -2147024809;
          goto LABEL_58;
        }
        v46 = pv;
        v47 = *(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD))(*(_QWORD *)pv + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
        v48 = &pszDefault;
        v49 = *(_QWORD *)(a1 + 48) == 0LL;
        v65 = -1LL;
        if ( !v49 )
          v48 = *(const WCHAR **)(a1 + 48);
        v66 = -1LL;
        ppv = v64;
        v42 = v47(v46, a3, v48, 0LL);
        v22 = v42;
        if ( v42 >= 0 )
          goto LABEL_58;
        v43 = 291LL;
      }
    }
    else
    {
      v43 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v43,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v42);
    goto LABEL_58;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v15 = v14;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v14 + 2147024894) <= 1 || v14 == -2147023728) )
  {
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v16 = *(const WCHAR **)(a1 + 72);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v17 = PathAllocCombine(v16, (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v15 = v17;
    if ( v17 >= 0 )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v64,
              (__int64)ppszPathOut.Reserved.Reserved1,
              0xFFFFFFFFFFFFFFFFuLL,
              v18);
      v15 = v17;
      if ( v17 >= 0 )
      {
        v15 = 0;
        *a4 = *(_QWORD *)v64;
        *(_QWORD *)v64 = 0LL;
        v66 = 0LL;
        v65 = 0LL;
        goto LABEL_12;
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
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v17);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_72;
  }
  if ( v14 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v20 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v20 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v20[v23 + 1] );
          v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v64,
                  (__int64)(v20 + 1),
                  v23 - 1,
                  v21);
        }
        else
        {
          v22 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14A,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
        }
        *(_QWORD *)length = 0LL;
        pv = 0LL;
        if ( v22 < 0 )
          goto LABEL_33;
        v24 = *(_QWORD *)(a1 + 8);
        v25 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v24 + 88LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
        v26 = v25(v24, *(_QWORD *)v64, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v22 = v26;
        if ( v26 >= 0 )
        {
          v28 = *(_QWORD *)length;
          v29 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
          v26 = v29(v28, *(_QWORD *)(a1 + 16), &pv);
          v22 = v26;
          if ( v26 >= 0 )
          {
            v30 = pv;
            v31 = *(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)pv + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
            v65 = -1LL;
            v66 = -1LL;
            v26 = v31(v30, v64);
            v22 = v26;
            if ( v26 >= 0 )
            {
LABEL_33:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
LABEL_59:
              if ( v22 >= 0 )
                goto LABEL_71;
              v8 = &pszDefault;
LABEL_61:
              WindowsDeleteString(0LL);
              pv = 0LL;
              Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v68, v50)[1].Reserved.Reserved1;
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
              v53 = &pszDefault;
              if ( *(_QWORD *)v52 )
                v53 = *(const WCHAR **)v52;
              v54 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &hstringHeader,
                               v53,
                               *(_DWORD *)(v52 + 8))[1].Reserved.Reserved1;
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
              if ( *(_QWORD *)v55 )
                v8 = *(const WCHAR **)v55;
              v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v73, v8, *(_DWORD *)(v55 + 8));
              v57 = ShellMRTHelper::Common::TryFallbackToFilePath(
                      (ShellMRTHelper::Common *)v56[1].Reserved.Reserved1,
                      v54,
                      Reserved1,
                      (HSTRING)&pv,
                      (HSTRING *)ppv);
              v15 = v57;
              if ( v57 < 0 )
              {
                v58 = 457LL;
LABEL_67:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v58,
                  (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
                  (const char *)(unsigned int)v57);
                WindowsDeleteString((HSTRING)pv);
                pv = 0LL;
                goto LABEL_72;
              }
              StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, length);
              v57 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v64,
                      (__int64)StringRawBuffer,
                      length[0],
                      v60);
              v15 = v57;
              if ( v57 < 0 )
              {
                v58 = 461LL;
                goto LABEL_67;
              }
              WindowsDeleteString((HSTRING)pv);
LABEL_71:
              v15 = 0;
              *a4 = *(_QWORD *)v64;
              *(_QWORD *)v64 = 0LL;
              v66 = 0LL;
              v65 = 0LL;
              goto LABEL_72;
            }
            v27 = 357LL;
          }
          else
          {
            v27 = 346LL;
          }
        }
        else
        {
          v27 = 341LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v27,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v26);
        goto LABEL_33;
      }
      v32 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v32);
        goto LABEL_61;
      }
      v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v64,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL,
              v33);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v71, (HSTRING)0x80070490LL) )
      {
        pv = 0LL;
        v36 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v71,
                (struct Windows::Foundation::IUriRuntimeClass *)&pv,
                v35);
        v37 = pv;
        v22 = v36;
        if ( v36 >= 0 )
        {
          v38 = *(_QWORD *)(a1 + 8);
          v39 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, int *))(*(_QWORD *)v38 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
          v65 = -1LL;
          v66 = -1LL;
          v22 = v39(v38, *(_QWORD *)(a1 + 16), v37, v64);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v36);
        }
        if ( v37 )
          CoTaskMemFree(v37);
        goto LABEL_59;
      }
      v40 = *(_QWORD *)(a1 + 8);
      v41 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v40 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
      v65 = -1LL;
      v66 = -1LL;
      v34 = v41(v40, *(_QWORD *)(a1 + 16), a3, v64);
    }
    v22 = v34;
    goto LABEL_59;
  }
  if ( v14 != -2147024891 && (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147023728 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
LABEL_72:
  v71 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v64);
  return v15;
}
