/*
 * XREFs of ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18004A5A0
 * Callers:
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18003A3D0 (-DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18002B4A8 (--$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18003510C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18005115C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
char __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  __int64 v1; // rdx
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  HANDLE CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 LastError; // rdx
  __int64 v15; // rbx
  _QWORD *v16; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-98h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-90h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-68h]
  _QWORD v22[4]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v23[4]; // [rsp+88h] [rbp-40h] BYREF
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
        v15 = std::to_wstring(v22, LastError);
        v16 = std::wstring::wstring(v23, (__int64)L"Braille FoD restart failed. Error - ");
        std::operator+<unsigned short>((__int64)v20, (__int64)v16, v15);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v22);
        v10 = v20;
        if ( v21 >= 8 )
          v10 = (_QWORD *)v20[0];
      }
      else
      {
        v11 = GetLastError();
        v12 = std::to_wstring(v22, v11);
        v13 = std::wstring::wstring(v23, (__int64)L"AdjustTokenPrivileges failed. Error - ");
        std::operator+<unsigned short>((__int64)v20, (__int64)v13, v12);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v22);
        v10 = v20;
        if ( v21 >= 8 )
          v10 = (_QWORD *)v20[0];
      }
    }
    else
    {
      v7 = GetLastError();
      v8 = std::to_wstring(v22, v7);
      v9 = std::wstring::wstring(v23, (__int64)L"OpenProcessToken failed. Error - ");
      std::operator+<unsigned short>((__int64)v20, (__int64)v9, v8);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v22);
      v10 = v20;
      if ( v21 >= 8 )
        v10 = (_QWORD *)v20[0];
    }
    v18 = v10;
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((__int64 *)&v18);
    std::wstring::_Tidy_deallocate((__int64)v20);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    return 0;
  }
  v1 = GetLastError();
  v2 = std::to_wstring(v23, v1);
  v3 = std::wstring::wstring(v22, (__int64)L"SeShutdownPrivilege not present. Error - ");
  std::operator+<unsigned short>((__int64)v20, (__int64)v3, v2);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  v4 = v20;
  if ( v21 >= 8 )
    v4 = (_QWORD *)v20[0];
  v18 = v4;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>((__int64 *)&v18);
  std::wstring::_Tidy_deallocate((__int64)v20);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return 0;
}
