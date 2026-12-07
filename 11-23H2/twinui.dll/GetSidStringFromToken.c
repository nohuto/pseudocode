/*
 * XREFs of GetSidStringFromToken
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 * Callees:
 *     ??1?$unique_ptr@U_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?second@?$__compressed_pair@PEAU_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@XZ
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  void *v5; // rax
  const char *v6; // r9
  void *v7; // rbx
  unsigned int LastError; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  TokenInformationLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D,
             (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v4);
  }
  v5 = CoTaskMemAlloc(TokenInformationLength);
  pv = v5;
  if ( !v5 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8007000ELL);
LABEL_16:
    wistd::unique_ptr<_TOKEN_USER,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_TOKEN_USER,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    return LastError;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v5, TokenInformationLength, &TokenInformationLength) )
  {
    v10 = 33LL;
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v6);
    goto LABEL_16;
  }
  if ( *StringSid )
  {
    LocalFree(*StringSid);
    *StringSid = 0LL;
  }
  StringSid[1] = (LPWSTR)-1LL;
  StringSid[2] = (LPWSTR)-1LL;
  if ( !ConvertSidToStringSidW(*(PSID *)pv, StringSid) )
  {
    v10 = 34LL;
    goto LABEL_15;
  }
  v7 = pv;
  pv = 0LL;
  if ( v7 )
  {
    wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::second((__int64)&pv);
    CoTaskMemFree(v7);
  }
  return 0LL;
}
