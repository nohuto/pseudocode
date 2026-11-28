/*
 * XREFs of SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1800D2CB4
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x1800D32D4 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003D01C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1800D2A78 (LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180163D50 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801CE9D8 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1803E9B50 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803E9D6C (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x1803E9EA8 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803E9EC4 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803EA480 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803EADC8 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  int v8; // r15d
  unsigned int v9; // r9d
  int AssociationPath; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // r9d
  __int64 v15; // rax
  unsigned int v16; // eax
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  int v19; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  int v21; // eax
  unsigned __int16 *v22; // r14
  const unsigned __int16 *v23; // rdx
  unsigned int v24; // r9d
  unsigned int v25; // eax
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  int v28; // eax
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C8h]
  __int64 v35; // [rsp+50h] [rbp-C0h]
  __int64 v36; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v38; // [rsp+98h] [rbp-78h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-70h]
  __int64 v40; // [rsp+A8h] [rbp-68h]
  int v41[2]; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v42; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v43; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v44; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v45; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v43 = a4;
  *(_QWORD *)v41 = a3;
  v42 = a5;
  LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8 != 0, (unsigned __int16 *)SubKey, v9);
  v11 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v12 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
    if ( v12 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x60,
              (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v12);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    else
    {
      if ( v8 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( a5[v15] );
        v16 = SHSetProtectedValue(hKey, v13, L"ProgId", v14, a5, 2 * v15 + 2);
        if ( v16 )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x66,
                  (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v16);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v11;
        }
      }
      else
      {
        v18 = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6A,
            (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v11;
        }
      }
      v19 = 0;
      while ( 1 )
      {
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v17, &v44);
        v11 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
          break;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        v40 = -1LL;
        v21 = HashAssociation(a3, a4, a5, &v44, &v38);
        v11 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B,
            (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v11;
        }
        if ( v8 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v38);
          v22 = v38;
          v25 = SHSetProtectedValue(hKey, v23, L"Hash", v24, v38, 2 * v39 + 2);
          if ( v25 )
          {
            v11 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x7F,
                    (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                    (const char *)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return v11;
          }
        }
        else
        {
          v22 = v38;
          v26 = SHRegSetString(hKey, L"UserChoice", L"Hash", v38);
          v11 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x83,
              (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return v11;
          }
        }
        LODWORD(v35) = v44.wMinute;
        LODWORD(v34) = v44.wHour;
        LODWORD(lpdwDisposition) = v44.wDay;
        LODWORD(phkResult) = v44.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v44.wMonth;
        LODWORD(samDesired) = v44.wYear;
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
          v34,
          v35,
          v22);
        v28 = GetTruncatedSystemTimeFromRegKey(hKey, v27, &v45);
        v11 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8B,
            (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v28);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v11;
        }
        if ( AreSystemTimesEqual(&v44, &v45) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
LABEL_26:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 0LL;
        }
        if ( v19 == 1 )
        {
          LODWORD(v36) = v45.wYear;
          LODWORD(v35) = v44.wMinute;
          LODWORD(v34) = v44.wHour;
          LODWORD(lpdwDisposition) = v44.wDay;
          LODWORD(phkResult) = v44.wDayOfWeek;
          LODWORD(lpSecurityAttributes) = v44.wMonth;
          LODWORD(samDesired) = v44.wYear;
          LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
            a6,
            L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
            v43,
            v42,
            *(_QWORD *)v41,
            samDesired,
            lpSecurityAttributes,
            phkResult,
            lpdwDisposition,
            v34,
            v35,
            v36,
            v45.wMonth,
            v45.wDayOfWeek,
            v45.wDay,
            v45.wHour,
            v45.wMinute);
          v11 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x99,
            (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)0x80004005LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        if ( ++v19 >= 2 )
          goto LABEL_26;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v11;
}
