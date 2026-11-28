/*
 * XREFs of SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E5C74
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803E75B0 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801B2B4C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1803E55AC (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803E57C8 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x1803E5904 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803E5920 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E5A54 (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803E6494 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803E6DC8 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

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
  unsigned __int32 v13; // eax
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
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v35; // [rsp+48h] [rbp-C8h]
  __int64 v36; // [rsp+50h] [rbp-C0h]
  unsigned __int16 *v37; // [rsp+58h] [rbp-B8h]
  __int64 v38; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v40; // [rsp+98h] [rbp-78h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-70h]
  __int64 v42; // [rsp+A8h] [rbp-68h]
  const unsigned __int16 *v43; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v44; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v45; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v46; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v47; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v45 = a4;
  v7 = a3;
  v43 = a3;
  v44 = a5;
  LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  v9 = 0;
  AssociationPath = _GetAssociationPath(a4, v8, (unsigned __int16 *)SubKey);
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
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  if ( v13 )
  {
    v16 = 96LL;
LABEL_10:
    v19 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v16,
            (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
            (const char *)v13);
    goto LABEL_35;
  }
  if ( v8 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a5[v17] );
    v13 = SHSetProtectedValue(hKey, v14, L"ProgId", v15, a5, 2 * v17 + 2);
    if ( v13 )
    {
      v16 = 102LL;
      goto LABEL_10;
    }
    goto LABEL_13;
  }
  TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
  v19 = TruncatedSystemTimeFromRegKey;
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
LABEL_13:
    v22 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v18, &v46);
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
        v29 = 123LL;
        goto LABEL_30;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v40);
        v24 = v40;
        v27 = SHSetProtectedValue(hKey, v25, L"Hash", v26, v40, 2 * v41 + 2);
        if ( v27 )
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x7F,
                  (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v27);
          goto LABEL_32;
        }
      }
      else
      {
        v24 = v40;
        v23 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v40);
        v19 = v23;
        if ( v23 < 0 )
        {
          v29 = 131LL;
          goto LABEL_30;
        }
      }
      v37 = v24;
      v7 = v43;
      LODWORD(v36) = v46.wMinute;
      LODWORD(v35) = v46.wHour;
      LODWORD(lpdwDisposition) = v46.wDay;
      LODWORD(phkResult) = v46.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v46.wMonth;
      LODWORD(samDesired) = v46.wYear;
      LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        a6,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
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
      v23 = GetTruncatedSystemTimeFromRegKey(hKey, v28, &v47);
      v19 = v23;
      if ( v23 < 0 )
      {
        v29 = 139LL;
LABEL_30:
        v30 = (unsigned int)v23;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (int)"onecore\\internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v30);
LABEL_32:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        goto LABEL_35;
      }
      if ( AreSystemTimesEqual(&v46, &v47) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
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
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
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
        v29 = 153LL;
        v30 = 2147500037LL;
        goto LABEL_31;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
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
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v9;
}
