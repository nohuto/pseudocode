/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *a2)
{
  int CallingProcessHandle; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HANDLE TokenHandle; // [rsp+30h] [rbp+10h] BYREF
  HANDLE ProcessHandle; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  ProcessHandle = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &ProcessHandle);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v5 = 179LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_10;
  }
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(TokenHandle);
  }
  TokenHandle = 0LL;
  if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB4,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\Picker.h",
                  v6);
LABEL_10:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&TokenHandle);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&ProcessHandle);
    return LastError;
  }
  CallingProcessHandle = UMgrQueryUserContext((__int64)TokenHandle, (__int64)a2);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v5 = 181LL;
    goto LABEL_9;
  }
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(TokenHandle);
  }
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(ProcessHandle);
  }
  return 0LL;
}
