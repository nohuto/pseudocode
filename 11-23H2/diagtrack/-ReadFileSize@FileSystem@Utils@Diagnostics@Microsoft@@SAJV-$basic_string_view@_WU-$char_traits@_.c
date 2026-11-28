/*
 * XREFs of ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801C64FC
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180131A80 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD434 (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020EE9C (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180132CA4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(__m128i *a1, LARGE_INTEGER *a2)
{
  const WCHAR *v3; // rcx
  char *FileW; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int LastErrorFailHr; // ebx
  const char *v10; // r9
  unsigned int LastError; // ebx
  void *v12; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-40h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  a2->QuadPart = 0LL;
  std::wstring::wstring(lpFileName, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
  v3 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v3 = lpFileName[0];
  FileW = (char *)CreateFileW(v3, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v12 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      *a2 = FileSize;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2CF,
                    (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return LastError;
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr((wil::details *)(FileW + 1), v5, v6, v7);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    return LastErrorFailHr;
  }
}
