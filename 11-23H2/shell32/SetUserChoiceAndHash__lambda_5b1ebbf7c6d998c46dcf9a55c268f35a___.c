/*
 * XREFs of SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1801647D0
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x180164C68 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180040230 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1801645B4 (LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C918 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18033B958 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1806569B0 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180656AE4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180656C84 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180656CA0 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180658648 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
  unsigned int TruncatedSystemTimeFromRegKey; // ebx
  unsigned int v12; // eax
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rax
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // edi
  int v22; // eax
  unsigned __int16 *v23; // r14
  const unsigned __int16 *v24; // rdx
  unsigned int v25; // r9d
  unsigned int v26; // eax
  const unsigned __int16 *v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int dwOptions; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-F0h]
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v37; // [rsp+48h] [rbp-C8h]
  __int64 v38; // [rsp+50h] [rbp-C0h]
  __int64 v39; // [rsp+58h] [rbp-B8h]
  HKEY v40; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v41; // [rsp+98h] [rbp-78h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-70h]
  __int64 v43; // [rsp+A8h] [rbp-68h]
  const unsigned __int16 *v44; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v45; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v46; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v47; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v48; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v46 = a4;
  v44 = a3;
  v45 = a5;
  LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8 != 0, SubKey, v9);
  TruncatedSystemTimeFromRegKey = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v40 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v40,
      0LL);
    v12 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &v40, 0LL);
    if ( v12 )
    {
      v15 = 96LL;
LABEL_10:
      TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                        retaddr,
                                        (void *)v15,
                                        (unsigned int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                        (const char *)v12,
                                        dwOptions);
LABEL_36:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v40);
      return TruncatedSystemTimeFromRegKey;
    }
    if ( v8 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a5[v16] );
      v12 = SHSetProtectedValue(v40, v13, L"ProgId", v14, a5, 2 * v16 + 2);
      if ( v12 )
      {
        v15 = 102LL;
        goto LABEL_10;
      }
    }
    else
    {
      v18 = SHRegSetString(v40, L"UserChoice", L"ProgId", a5);
      TruncatedSystemTimeFromRegKey = v18;
      if ( v18 < 0 )
      {
        v19 = (unsigned int)v18;
        v20 = 106LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v19);
        goto LABEL_36;
      }
    }
    v21 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v40, v17, &v47);
      if ( (TruncatedSystemTimeFromRegKey & 0x80000000) != 0 )
        break;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      v42 = -1LL;
      v43 = -1LL;
      v22 = HashAssociation(a3, a4, a5, &v47, &v41);
      TruncatedSystemTimeFromRegKey = v22;
      if ( v22 < 0 )
      {
        v29 = 123LL;
        goto LABEL_31;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v41);
        v23 = v41;
        v26 = SHSetProtectedValue(v40, v24, L"Hash", v25, v41, 2 * v42 + 2);
        if ( v26 )
        {
          TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                            retaddr,
                                            (void *)0x7F,
                                            (unsigned int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                            (const char *)v26,
                                            dwOptionsa);
          goto LABEL_33;
        }
      }
      else
      {
        v23 = v41;
        v22 = SHRegSetString(v40, L"UserChoice", L"Hash", v41);
        TruncatedSystemTimeFromRegKey = v22;
        if ( v22 < 0 )
        {
          v29 = 131LL;
          goto LABEL_31;
        }
      }
      LODWORD(v38) = v47.wMinute;
      LODWORD(v37) = v47.wHour;
      LODWORD(lpdwDisposition) = v47.wDay;
      LODWORD(phkResult) = v47.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v47.wMonth;
      LODWORD(samDesired) = v47.wYear;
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
        v37,
        v38,
        v23);
      v22 = GetTruncatedSystemTimeFromRegKey(v40, v27, &v48);
      TruncatedSystemTimeFromRegKey = v22;
      if ( v22 < 0 )
      {
        v29 = 139LL;
LABEL_31:
        v28 = (unsigned int)v22;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v28);
LABEL_33:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v41);
        goto LABEL_36;
      }
      if ( AreSystemTimesEqual(&v47, &v48) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v41);
LABEL_27:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v40);
        return 0LL;
      }
      if ( v21 == 1 )
      {
        LODWORD(v39) = v48.wYear;
        LODWORD(v38) = v47.wMinute;
        LODWORD(v37) = v47.wHour;
        LODWORD(lpdwDisposition) = v47.wDay;
        LODWORD(phkResult) = v47.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v47.wMonth;
        LODWORD(samDesired) = v47.wYear;
        LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v46,
          v45,
          v44,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v37,
          v38,
          v39,
          v48.wMonth,
          v48.wDayOfWeek,
          v48.wDay,
          v48.wHour,
          v48.wMinute);
        TruncatedSystemTimeFromRegKey = -2147467259;
        v28 = 2147500037LL;
        v29 = 153LL;
        goto LABEL_32;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v41);
      if ( ++v21 >= 2 )
        goto LABEL_27;
    }
    v19 = TruncatedSystemTimeFromRegKey;
    v20 = 120LL;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return TruncatedSystemTimeFromRegKey;
}
