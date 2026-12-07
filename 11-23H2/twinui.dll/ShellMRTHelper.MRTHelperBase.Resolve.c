/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v18; // rdx
  wchar_t *v19; // rax
  int v20; // edi
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID v28; // rbx
  __int64 (__fastcall *v29)(LPVOID, int *); // rdi
  HRESULT v30; // eax
  int v31; // eax
  unsigned __int16 **v32; // r8
  int v33; // eax
  void *v34; // rbx
  __int64 v35; // rsi
  __int64 (__fastcall *v36)(__int64, _QWORD, void *, int *); // rdi
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, _QWORD, __int64, int *); // rbx
  HRESULT v39; // eax
  __int64 v40; // rdx
  LPVOID v41; // rbx
  __int64 (__fastcall *v42)(LPVOID, __int64, int *); // rdi
  LPVOID v43; // rbx
  __int64 (__fastcall *v44)(LPVOID, __int64, const WCHAR *, _QWORD, int *); // rdi
  const WCHAR *v45; // r8
  bool v46; // zf
  ShellMRTHelper::Common *Reserved1; // rdi
  __int64 v48; // rcx
  const WCHAR *v49; // rdx
  HSTRING v50; // rbx
  __int64 v51; // rcx
  HSTRING_HEADER *v52; // rax
  int v53; // eax
  __int64 v54; // rdx
  PCWSTR StringRawBuffer; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v58[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+40h] [rbp-C0h]
  __int64 v60; // [rsp+48h] [rbp-B8h]
  UINT32 length[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v62; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v64; // [rsp+80h] [rbp-80h] BYREF
  ShellMRTHelper::Common *v65; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v67; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v62 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &v62);
  v8 = &pszDefault;
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v65, v7);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v65, v9) )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    v39 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &pv);
    v20 = v39;
    if ( v39 >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v41 = pv;
        v42 = *(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)pv + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
        v59 = -1LL;
        v60 = -1LL;
        v39 = v42(v41, a3, v58);
        v20 = v39;
        if ( v39 >= 0 )
        {
LABEL_58:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
          goto LABEL_59;
        }
        v40 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v20 = -2147024809;
          goto LABEL_58;
        }
        v43 = pv;
        v44 = *(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD, int *))(*(_QWORD *)pv + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
        v45 = &pszDefault;
        v46 = *(_QWORD *)(a1 + 48) == 0LL;
        v59 = -1LL;
        if ( !v46 )
        {
          v45 = *(const WCHAR **)(a1 + 48);
        }
        v60 = -1LL;
        v39 = v44(v43, a3, v45, 0LL, v58);
        v20 = v39;
        if ( v39 >= 0 )
        {
          goto LABEL_58;
        }
        v40 = 291LL;
      }
    }
    else
    {
      v40 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v40,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v39);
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
              (__int64)v58,
              (__int64)ppszPathOut.Reserved.Reserved1,
              0xFFFFFFFFFFFFFFFFuLL);
      v15 = v17;
      if ( v17 >= 0 )
      {
        v15 = 0;
        *a4 = *(_QWORD *)v58;
        *(_QWORD *)v58 = 0LL;
        v60 = 0LL;
        v59 = 0LL;
        goto LABEL_12;
      }
      v18 = 314LL;
    }
    else
    {
      v18 = 313LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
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
        v19 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v19 )
        {
          v21 = -1LL;
          do
          {
            ++v21;
          }
          while ( v19[v21 + 1] );
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v58,
                  (__int64)(v19 + 1),
                  v21 - 1);
        }
        else
        {
          v20 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            330LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL);
        }
        *(_QWORD *)length = 0LL;
        pv = 0LL;
        if ( v20 < 0 )
        {
          goto LABEL_33;
        }
        v22 = *(_QWORD *)(a1 + 8);
        v23 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v22 + 88LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
        v24 = v23(v22, *(_QWORD *)v58, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v20 = v24;
        if ( v24 >= 0 )
        {
          v26 = *(_QWORD *)length;
          v27 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
          v24 = v27(v26, *(_QWORD *)(a1 + 16), &pv);
          v20 = v24;
          if ( v24 >= 0 )
          {
            v28 = pv;
            v29 = *(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)pv + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
            v59 = -1LL;
            v60 = -1LL;
            v24 = v29(v28, v58);
            v20 = v24;
            if ( v24 >= 0 )
            {
LABEL_33:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)length);
LABEL_59:
              if ( v20 >= 0 )
              {
                goto LABEL_71;
              }
              v8 = &pszDefault;
LABEL_61:
              WindowsDeleteString(0LL);
              pv = 0LL;
              Reserved1 = (ShellMRTHelper::Common *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                      &ppszPathOut,
                                                      &v62)[1].Reserved.Reserved1;
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
              v49 = &pszDefault;
              if ( *(_QWORD *)v48 )
              {
                v49 = *(const WCHAR **)v48;
              }
              v50 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &hstringHeader,
                               v49,
                               *(_DWORD *)(v48 + 8))[1].Reserved.Reserved1;
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
              if ( *(_QWORD *)v51 )
              {
                v8 = *(const WCHAR **)v51;
              }
              v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, v8, *(_DWORD *)(v51 + 8));
              v53 = ShellMRTHelper::Common::TryFallbackToFilePath(
                      (ShellMRTHelper::Common *)v52[1].Reserved.Reserved1,
                      v50,
                      Reserved1,
                      (HSTRING *)&pv);
              v15 = v53;
              if ( v53 < 0 )
              {
                v54 = 457LL;
LABEL_67:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v54,
                  (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
                  (const char *)(unsigned int)v53);
                WindowsDeleteString((HSTRING)pv);
                pv = 0LL;
                goto LABEL_72;
              }
              StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, length);
              v53 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v58,
                      (__int64)StringRawBuffer,
                      length[0]);
              v15 = v53;
              if ( v53 < 0 )
              {
                v54 = 461LL;
                goto LABEL_67;
              }
              WindowsDeleteString((HSTRING)pv);
LABEL_71:
              v15 = 0;
              *a4 = *(_QWORD *)v58;
              *(_QWORD *)v58 = 0LL;
              v60 = 0LL;
              v59 = 0LL;
              goto LABEL_72;
            }
            v25 = 357LL;
          }
          else
          {
            v25 = 346LL;
          }
        }
        else
        {
          v25 = 341LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v25,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v24);
        goto LABEL_33;
      }
      v30 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          370LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v30);
        goto LABEL_61;
      }
      v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v58,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v65, (HSTRING)0x80070490LL) )
      {
        pv = 0LL;
        v33 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v65,
                (struct Windows::Foundation::IUriRuntimeClass *)&pv,
                v32);
        v34 = pv;
        v20 = v33;
        if ( v33 >= 0 )
        {
          v35 = *(_QWORD *)(a1 + 8);
          v36 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, int *))(*(_QWORD *)v35 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
          v59 = -1LL;
          v60 = -1LL;
          v20 = v36(v35, *(_QWORD *)(a1 + 16), v34, v58);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            411LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v33);
        }
        if ( v34 )
        {
          CoTaskMemFree(v34);
        }
        goto LABEL_59;
      }
      v37 = *(_QWORD *)(a1 + 8);
      v38 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v37 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
      v59 = -1LL;
      v60 = -1LL;
      v31 = v38(v37, *(_QWORD *)(a1 + 16), a3, v58);
    }
    v20 = v31;
    goto LABEL_59;
  }
  if ( v14 != -2147024891 && (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147023728 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      320LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
  }
LABEL_72:
  v65 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
  return v15;
}
