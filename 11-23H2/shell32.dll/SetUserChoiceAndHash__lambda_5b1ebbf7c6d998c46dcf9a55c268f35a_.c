/*
 * XREFs of SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // r15d
  int AssociationPath; // eax
  unsigned int TruncatedSystemTimeFromRegKey; // ebx
  unsigned int v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // edi
  int v21; // eax
  unsigned __int16 *v22; // r14
  const unsigned __int16 *v23; // rdx
  __int64 v24; // r9
  unsigned int v25; // eax
  const unsigned __int16 *v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C8h]
  __int64 v35; // [rsp+50h] [rbp-C0h]
  __int64 v36; // [rsp+58h] [rbp-B8h]
  HKEY v37; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v38; // [rsp+98h] [rbp-78h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-70h]
  __int64 v40; // [rsp+A8h] [rbp-68h]
  const unsigned __int16 *v41; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v42; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v43; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v44; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v45; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v43 = a4;
  v41 = a3;
  v42 = a5;
  LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  TruncatedSystemTimeFromRegKey = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v37 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v37,
      0LL);
    v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &v37, 0LL);
    if ( v11 )
    {
      v14 = 96LL;
LABEL_10:
      TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                        retaddr,
                                        v14,
                                        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                        (const char *)v11);
LABEL_36:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v37);
      return TruncatedSystemTimeFromRegKey;
    }
    if ( v8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a5[v15] );
      v11 = SHSetProtectedValue(v37, v12, L"ProgId", v13, a5, 2 * (int)v15 + 2);
      if ( v11 )
      {
        v14 = 102LL;
        goto LABEL_10;
      }
    }
    else
    {
      v17 = SHRegSetString(v37, L"UserChoice", L"ProgId", (BYTE *)a5);
      TruncatedSystemTimeFromRegKey = v17;
      if ( v17 < 0 )
      {
        v18 = (unsigned int)v17;
        v19 = 106LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v18);
        goto LABEL_36;
      }
    }
    v20 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v37, v16, &v44);
      if ( (TruncatedSystemTimeFromRegKey & 0x80000000) != 0 )
      {
        break;
      }
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      v39 = -1LL;
      v40 = -1LL;
      v21 = HashAssociation(a3, a4, a5, &v44, &v38);
      TruncatedSystemTimeFromRegKey = v21;
      if ( v21 < 0 )
      {
        v28 = 123LL;
        goto LABEL_31;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v38);
        v22 = v38;
        v25 = SHSetProtectedValue(v37, v23, L"Hash", v24, v38, 2 * (int)v39 + 2);
        if ( v25 )
        {
          TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                            retaddr,
                                            127LL,
                                            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                            (const char *)v25);
          goto LABEL_33;
        }
      }
      else
      {
        v22 = v38;
        v21 = SHRegSetString(v37, L"UserChoice", L"Hash", (BYTE *)v38);
        TruncatedSystemTimeFromRegKey = v21;
        if ( v21 < 0 )
        {
          v28 = 131LL;
          goto LABEL_31;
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
      v21 = GetTruncatedSystemTimeFromRegKey(v37, v26, &v45);
      TruncatedSystemTimeFromRegKey = v21;
      if ( v21 < 0 )
      {
        v28 = 139LL;
LABEL_31:
        v27 = (unsigned int)v21;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)v27);
LABEL_33:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v38);
        goto LABEL_36;
      }
      if ( AreSystemTimesEqual(&v44, &v45) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v38);
LABEL_27:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v37);
        return 0LL;
      }
      if ( v20 == 1 )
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
          v41,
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
        TruncatedSystemTimeFromRegKey = -2147467259;
        v27 = 2147500037LL;
        v28 = 153LL;
        goto LABEL_32;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v38);
      if ( ++v20 >= 2 )
      {
        goto LABEL_27;
      }
    }
    v18 = TruncatedSystemTimeFromRegKey;
    v19 = 120LL;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    76LL,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return TruncatedSystemTimeFromRegKey;
}
