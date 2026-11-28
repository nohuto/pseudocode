/*
 * XREFs of SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA5FC
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1805AC020 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x180115C9C (--$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180162092 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801ED86C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1802E9344 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1805A9328 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805A945C (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805A95FC (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA3A0 (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1805AB758 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  const unsigned __int16 *v7; // r15
  BOOL v8; // r12d
  unsigned int v9; // ebx
  int AssociationPath; // eax
  unsigned int v11; // edi
  unsigned int v13; // eax
  const unsigned __int16 *v14; // rdx
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rax
  const unsigned __int16 *v18; // rdx
  int v19; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  __int64 v21; // rdx
  int v22; // esi
  int v23; // eax
  unsigned __int16 *v24; // r15
  const unsigned __int16 *v25; // rdx
  unsigned int v26; // r9d
  unsigned int v27; // eax
  const unsigned __int16 *v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v35; // [rsp+48h] [rbp-C8h]
  __int64 v36; // [rsp+50h] [rbp-C0h]
  unsigned __int16 *v37; // [rsp+58h] [rbp-B8h]
  __int64 v38; // [rsp+58h] [rbp-B8h]
  HKEY v39; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v40; // [rsp+98h] [rbp-78h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-70h]
  __int64 v42; // [rsp+A8h] [rbp-68h]
  const unsigned __int16 *v43; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v44; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v45; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v46; // [rsp+D0h] [rbp-40h] BYREF
  struct _SYSTEMTIME v47; // [rsp+E0h] [rbp-30h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v45 = a4;
  v7 = a3;
  v43 = a3;
  v44 = a5;
  LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
    a6,
    (size_t *)L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  v9 = 0;
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  v11 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v11;
  }
  v39 = 0LL;
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &v39, 0LL);
  if ( v13 )
  {
    v16 = 96LL;
LABEL_10:
    v19 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v16,
            (__int64)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
            (const char *)v13);
    goto LABEL_35;
  }
  if ( v8 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a5[v17] );
    v13 = SHSetProtectedValue(v39, v14, L"ProgId", v15, a5, 2 * v17 + 2);
    if ( v13 )
    {
      v16 = 102LL;
      goto LABEL_10;
    }
    goto LABEL_13;
  }
  TruncatedSystemTimeFromRegKey = SHRegSetString(v39, L"UserChoice", L"ProgId", (BYTE *)a5);
  v19 = TruncatedSystemTimeFromRegKey;
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
LABEL_13:
    v22 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v39, v18, &v46);
      v19 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
        break;
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      v23 = HashAssociation(v7, a4, a5, &v46, &v40);
      v19 = v23;
      if ( v23 < 0 )
      {
        v30 = 123LL;
        goto LABEL_30;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v40);
        v24 = v40;
        v27 = SHSetProtectedValue(v39, v25, L"Hash", v26, v40, 2 * v41 + 2);
        if ( v27 )
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  127LL,
                  (__int64)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v27);
          goto LABEL_32;
        }
      }
      else
      {
        v24 = v40;
        v23 = SHRegSetString(v39, L"UserChoice", L"Hash", (BYTE *)v40);
        v19 = v23;
        if ( v23 < 0 )
        {
          v30 = 131LL;
          goto LABEL_30;
        }
      }
      v37 = v24;
      LODWORD(v36) = v46.wMinute;
      LODWORD(v35) = v46.wHour;
      LODWORD(lpdwDisposition) = v46.wDay;
      LODWORD(phkResult) = v46.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v46.wMonth;
      LODWORD(samDesired) = v46.wYear;
      v7 = v43;
      LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        a6,
        (size_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        v43,
        samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v35,
        v36,
        v37);
      v23 = GetTruncatedSystemTimeFromRegKey(v39, v28, &v47);
      v19 = v23;
      if ( v23 < 0 )
      {
        v30 = 139LL;
LABEL_30:
        v29 = (unsigned int)v23;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v29);
LABEL_32:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v40);
        goto LABEL_35;
      }
      if ( AreSystemTimesEqual(&v46, &v47) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v40);
        goto LABEL_36;
      }
      if ( v22 == 1 )
      {
        LODWORD(v38) = v47.wYear;
        LODWORD(v36) = v46.wMinute;
        LODWORD(v35) = v46.wHour;
        LODWORD(lpdwDisposition) = v46.wDay;
        LODWORD(phkResult) = v46.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v46.wMonth;
        LODWORD(samDesired) = v46.wYear;
        LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
          a6,
          (size_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%"
                     "02d:%02d:%02d:%02d:%02d",
          v45,
          v44,
          v43,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v35,
          v36,
          v38,
          v47.wMonth,
          v47.wDayOfWeek,
          v47.wDay,
          v47.wHour,
          v47.wMinute);
        v19 = -2147467259;
        v29 = 2147500037LL;
        v30 = 153LL;
        goto LABEL_31;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v40);
      if ( ++v22 >= 2 )
        goto LABEL_36;
    }
    v21 = 120LL;
    goto LABEL_34;
  }
  v21 = 106LL;
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_35:
  v9 = v19;
LABEL_36:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v39);
  return v9;
}
