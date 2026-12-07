/*
 * XREFs of SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z
 *     __security_check_cookie
 *     LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
        __int64 a1,
        __int64 a2,
        char *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // r15d
  int AssociationPath; // eax
  unsigned int v10; // ebx
  unsigned __int32 v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // eax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  int v18; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  int v20; // eax
  unsigned __int16 *v21; // r14
  const unsigned __int16 *v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // eax
  int v25; // eax
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v33; // [rsp+48h] [rbp-C8h]
  __int64 v34; // [rsp+50h] [rbp-C0h]
  __int64 v35; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v37; // [rsp+98h] [rbp-78h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-70h]
  __int64 v39; // [rsp+A8h] [rbp-68h]
  int v40[2]; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v41; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v42; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v43; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v44; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v42 = a4;
  *(_QWORD *)v40 = a3;
  v41 = a5;
  LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  v10 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
    if ( v11 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              96LL,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v11);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    else
    {
      if ( v8 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( a5[v14] );
        v15 = SHSetProtectedValue(hKey, v12, L"ProgId", v13, a5, 2 * (int)v14 + 2);
        if ( v15 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  102LL,
                  (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v15);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
      }
      else
      {
        v17 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
        v10 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            106LL,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v17);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
      }
      v18 = 0;
      while ( 1 )
      {
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v16, &v43);
        v10 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          break;
        }
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v38 = -1LL;
        v39 = -1LL;
        v20 = HashAssociation(a3, a4, (char *)a5, &v43, &v37);
        v10 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            123LL,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
        if ( v8 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v37);
          v21 = v37;
          v24 = SHSetProtectedValue(hKey, v22, L"Hash", v23, v37, 2 * (int)v38 + 2);
          if ( v24 )
          {
            v10 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    127LL,
                    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                    (const char *)v24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return v10;
          }
        }
        else
        {
          v21 = v37;
          v25 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v37);
          v10 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              131LL,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return v10;
          }
        }
        LODWORD(v34) = v43.wMinute;
        LODWORD(v33) = v43.wHour;
        LODWORD(lpdwDisposition) = v43.wDay;
        LODWORD(phkResult) = v43.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v43.wMonth;
        LODWORD(samDesired) = v43.wYear;
        LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
          a6,
          L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
          a4,
          a5,
          a3,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v33,
          v34,
          v21);
        v27 = GetTruncatedSystemTimeFromRegKey(hKey, v26, &v44);
        v10 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            139LL,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
        if ( AreSystemTimesEqual(&v43, &v44) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
LABEL_26:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 0LL;
        }
        if ( v18 == 1 )
        {
          LODWORD(v35) = v44.wYear;
          LODWORD(v34) = v43.wMinute;
          LODWORD(v33) = v43.wHour;
          LODWORD(lpdwDisposition) = v43.wDay;
          LODWORD(phkResult) = v43.wDayOfWeek;
          LODWORD(lpSecurityAttributes) = v43.wMonth;
          LODWORD(samDesired) = v43.wYear;
          LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
            a6,
            L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
            v42,
            v41,
            *(_QWORD *)v40,
            samDesired,
            lpSecurityAttributes,
            phkResult,
            lpdwDisposition,
            v33,
            v34,
            v35,
            v44.wMonth,
            v44.wDayOfWeek,
            v44.wDay,
            v44.wHour,
            v44.wMinute);
          v10 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            153LL,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)0x80004005LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        if ( ++v18 >= 2 )
        {
          goto LABEL_26;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        120LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v10;
}
