/*
 * XREFs of ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CC9F0
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801CB678 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18017572C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801780D8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(__m128i *a1)
{
  const WCHAR *v1; // rax
  const char *v2; // r9
  unsigned int LastError; // ebx
  NTSTATUS v4; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp-39h] BYREF
  char v7; // [rsp+48h] [rbp-31h]
  HANDLE FileW; // [rsp+50h] [rbp-29h] BYREF
  int InputBuffer[10]; // [rsp+60h] [rbp-19h] BYREF
  HANDLE v10; // [rsp+88h] [rbp+Fh]
  __int64 v11; // [rsp+90h] [rbp+17h]
  unsigned int v12; // [rsp+98h] [rbp+1Fh]
  _QWORD v13[4]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = (const WCHAR *)std::wstring::wstring(v13, a1);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  FileW = CreateFileW(v1, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v11 = 0LL;
    TokenHandle = 0LL;
    v12 = v12 & 0xFFFFFFF3 | 8;
    InputBuffer[0] = 1;
    v10 = FileW;
    v7 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&TokenHandle);
    v4 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x530,
                    (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                    (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x51E,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                  v2);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  return LastError;
}
