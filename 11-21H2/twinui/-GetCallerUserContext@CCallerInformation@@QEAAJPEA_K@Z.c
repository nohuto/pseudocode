/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1803344A4
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180335384 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18001B840 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *a2)
{
  int CallingProcessHandle; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF
  HANDLE ProcessHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ProcessHandle = 0LL;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &ProcessHandle,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &ProcessHandle);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v5 = 179LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_9;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    CallingProcessHandle = UMgrQueryUserContext(TokenHandle, a2);
    LastError = CallingProcessHandle;
    if ( CallingProcessHandle >= 0 )
    {
      LastError = 0;
      goto LABEL_9;
    }
    v5 = 181LL;
    goto LABEL_7;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xB4,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\Picker.h",
                v6);
LABEL_9:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&ProcessHandle);
  return LastError;
}
