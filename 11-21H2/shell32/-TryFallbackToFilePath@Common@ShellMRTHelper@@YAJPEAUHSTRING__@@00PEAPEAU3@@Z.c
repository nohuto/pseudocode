/*
 * XREFs of ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x18000F274
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18000FCC0 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x18000F388 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027D6A8 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1803D2054 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??R_lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_@@QEBAJPEBGPEAPEAG@Z @ 0x18054699C (--R_lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_@@QEBAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellMRTHelper::Common::TryFallbackToFilePath(
        ShellMRTHelper::Common *this,
        HSTRING a2,
        ShellMRTHelper::Common *a3,
        HSTRING *a4)
{
  const WCHAR *StringRawBuffer; // rbx
  HSTRING v9; // rdx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, ShellMRTHelper::Common *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  int v19; // eax
  PCWSTR v20; // rbx
  int v21; // eax
  int v22; // eax
  unsigned __int64 v23; // rcx
  unsigned __int64 i; // rax
  HRESULT v25; // eax
  _QWORD v26[2]; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-11h]
  HSTRING string; // [rsp+50h] [rbp-9h] BYREF
  PCNZWCH sourceString; // [rsp+58h] [rbp-1h] BYREF
  UINT32 v31[2]; // [rsp+60h] [rbp+7h]
  __int64 v32; // [rsp+68h] [rbp+Fh]
  __int64 v33; // [rsp+70h] [rbp+17h] BYREF
  __int64 v34; // [rsp+78h] [rbp+1Fh] BYREF
  UINT32 length; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  if ( !a3 )
    return 0LL;
  sourceString = 0LL;
  *(_QWORD *)v31 = 0LL;
  v32 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
  if ( PathIsRelativeW(StringRawBuffer) && *StringRawBuffer != 64 )
  {
    v26[0] = this;
    v26[1] = a2;
    if ( PathIsURLW(StringRawBuffer) )
    {
      if ( ShellMRTHelper::Common::HasMsAppXUriScheme(a3, v9) )
      {
        v34 = 0LL;
        v28 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Uri",
          0x17u,
          0x16u);
        v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                v28,
                &v34);
        v11 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x132,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v13,
            v26[0]);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
          return v11;
        }
        v33 = 0LL;
        v14 = v34;
        v15 = *(__int64 (__fastcall **)(__int64, ShellMRTHelper::Common *, __int64 *))(*(_QWORD *)v34 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
        v16 = v15(v14, a3, &v33);
        v11 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x135,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v16,
            v26[0]);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
          return v11;
        }
        v17 = v33;
        v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 104LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v19 = v18(v17, &string);
        v11 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x139,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v19,
            v26[0]);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
          return v11;
        }
        v20 = WindowsGetStringRawBuffer(string, &length);
        if ( length > 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
          *(_QWORD *)v31 = -1LL;
          v32 = -1LL;
          v21 = _lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_::operator()(v26, v20 + 1, &sourceString);
          v11 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x140,
              (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              (const char *)(unsigned int)v21,
              v26[0]);
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
            return v11;
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
      *(_QWORD *)v31 = -1LL;
      v32 = -1LL;
      v22 = _lambda_b88dfa39f00c0ab7e5574d1d7e2189b5_::operator()(v26, StringRawBuffer, &sourceString);
      v11 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v22,
          v26[0]);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
        return v11;
      }
    }
  }
  if ( sourceString && *sourceString )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    v23 = 0LL;
    for ( i = *(_QWORD *)v31; v23 < i; ++v23 )
    {
      if ( sourceString[v23] == 47 )
      {
        sourceString[v23] = 92;
        i = *(_QWORD *)v31;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    v25 = WindowsCreateString(sourceString, v31[0], a4);
    v11 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v25,
        v26[0]);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
      return v11;
    }
    goto LABEL_8;
  }
  v10 = WindowsDuplicateString((HSTRING)a3, a4);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x157,
    (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    (const char *)(unsigned int)v10,
    v26[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sourceString);
  return v11;
}
