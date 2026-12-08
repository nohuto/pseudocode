/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     GetAssignedAccessTypeForUser_0
 *     GetSidStringFromToken
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  HANDLE CurrentProcess; // rax
  const char *v4; // r9
  int SidStringFromToken; // eax
  unsigned int LastError; // edi
  bool v7; // bl
  __int64 v9; // rdx
  HSTRING_HEADER StringSid; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v12; // [rsp+60h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+28h] BYREF

  v12 = this;
  *a2 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF1,
                  (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
                  v4);
LABEL_14:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&TokenHandle);
    return LastError;
  }
  if ( !TokenHandle )
  {
    LastError = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x80004003LL);
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)LastError);
    goto LABEL_14;
  }
  memset(&StringSid, 0, sizeof(StringSid));
  SidStringFromToken = GetSidStringFromToken(TokenHandle, (LPWSTR *)&StringSid);
  LastError = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v9 = 190LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    goto LABEL_13;
  }
  SidStringFromToken = GetAssignedAccessTypeForUser_0(
                         (unsigned __int16 *)StringSid.Reserved.Reserved1,
                         0,
                         (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v12);
  LastError = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v9 = 192LL;
    goto LABEL_12;
  }
  v7 = (unsigned int)((_DWORD)v12 - 1) <= 2;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
  *a2 = v7;
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(TokenHandle);
  }
  return 0LL;
}
