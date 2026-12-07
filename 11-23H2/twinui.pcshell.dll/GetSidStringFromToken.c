/*
 * XREFs of GetSidStringFromToken
 * Callers:
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z
 *     ?IsDisabledForMachineConfig@details@MeetAndChatHelpers@@YA_NXZ
 *     IsCurrentUserAssignedAccessSingleAppClassicApp
 *     IsUserAssignedAccessSingleApp
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?first@?$__compressed_pair@PEAU_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAPEAU_TOKEN_USER@@XZ
 *     ?first@?$__compressed_pair@PEAU_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEBAAEBQEAU_TOKEN_USER@@XZ
 *     ?get@?$unique_ptr@U_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEBAPEAU_TOKEN_USER@@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?second@?$__compressed_pair@PEAUtagPOINTER_DEVICE_INFO@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAAEAU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@XZ
 */

__int64 __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  const char *v4; // r9
  DWORD v5; // ebx
  void *v6; // rax
  const char *v7; // r9
  PSID *v8; // rax
  unsigned int LastError; // ebx
  void *v10; // rdi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  LPVOID v15; // [rsp+68h] [rbp+38h] BYREF

  TokenInformationLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1D,
             (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             v4);
  }
  v15 = CoTaskMemAlloc(TokenInformationLength);
  if ( !*(_QWORD *)wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::first((__int64)&v15) )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v5 = TokenInformationLength;
  v6 = (void *)wistd::unique_ptr<_TOKEN_USER,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::get((__int64)&v15);
  if ( !GetTokenInformation(TokenHandle, TokenUser, v6, v5, &TokenInformationLength) )
  {
    v12 = 33LL;
LABEL_14:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v12,
                  (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v7);
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
  StringSid[1] = (LPWSTR)-1LL;
  StringSid[2] = (LPWSTR)-1LL;
  v8 = (PSID *)wistd::unique_ptr<_TOKEN_USER,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::get((__int64)&v15);
  if ( !ConvertSidToStringSidW(*v8, StringSid) )
  {
    v12 = 34LL;
    goto LABEL_14;
  }
  LastError = 0;
LABEL_7:
  v10 = *(void **)wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::first((__int64)&v15);
  *(_QWORD *)wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::first((__int64)&v15) = 0LL;
  if ( v10 )
  {
    wistd::__compressed_pair<tagPOINTER_DEVICE_INFO *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::second((__int64)&v15);
    CoTaskMemFree(v10);
  }
  return LastError;
}
