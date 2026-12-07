/*
 * XREFs of ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
char __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  DWORD v1; // edx
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rax
  HANDLE CurrentProcess; // rax
  DWORD v7; // edx
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 *v10; // rax
  DWORD v11; // edx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  DWORD LastError; // edx
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-90h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-88h] BYREF
  __int64 v20[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-68h]
  _BYTE v22[32]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v23[32]; // [rsp+88h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+A8h] [rbp-20h] BYREF

  TokenHandle = 0LL;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
    {
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = Luid;
      NewState.Privileges[0].Attributes = 2;
      if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
      {
        if ( ExitWindowsEx(2u, 2u) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
          return 1;
        }
        LastError = GetLastError();
        v15 = (_QWORD *)std::to_wstring((__int64)v22, LastError);
        v16 = (_QWORD *)std::wstring::wstring((__int64)v23, L"Braille FoD restart failed. Error - ");
        std::operator+<unsigned short>(v20, v16, v15);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v22);
        v10 = v20;
        if ( v21 >= 8 )
        {
          v10 = (__int64 *)v20[0];
        }
      }
      else
      {
        v11 = GetLastError();
        v12 = (_QWORD *)std::to_wstring((__int64)v22, v11);
        v13 = (_QWORD *)std::wstring::wstring((__int64)v23, L"AdjustTokenPrivileges failed. Error - ");
        std::operator+<unsigned short>(v20, v13, v12);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v22);
        v10 = v20;
        if ( v21 >= 8 )
        {
          v10 = (__int64 *)v20[0];
        }
      }
    }
    else
    {
      v7 = GetLastError();
      v8 = (_QWORD *)std::to_wstring((__int64)v22, v7);
      v9 = (_QWORD *)std::wstring::wstring((__int64)v23, L"OpenProcessToken failed. Error - ");
      std::operator+<unsigned short>(v20, v9, v8);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v22);
      v10 = v20;
      if ( v21 >= 8 )
      {
        v10 = (__int64 *)v20[0];
      }
    }
    v18 = v10;
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((__int64 *)&v18);
    std::wstring::_Tidy_deallocate((__int64)v20);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    return 0;
  }
  v1 = GetLastError();
  v2 = (_QWORD *)std::to_wstring((__int64)v23, v1);
  v3 = (_QWORD *)std::wstring::wstring((__int64)v22, L"SeShutdownPrivilege not present. Error - ");
  std::operator+<unsigned short>(v20, v3, v2);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  v4 = v20;
  if ( v21 >= 8 )
  {
    v4 = (__int64 *)v20[0];
  }
  v18 = v4;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((__int64 *)&v18);
  std::wstring::_Tidy_deallocate((__int64)v20);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return 0;
}
