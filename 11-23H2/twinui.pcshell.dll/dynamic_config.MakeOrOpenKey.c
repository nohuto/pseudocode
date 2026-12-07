/*
 * XREFs of ?MakeOrOpenKey@dynamic_config@@YA_NPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?InitConfig@api_alchemy_config@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0Uapi_spec@api_alchemy@@@Z
 *     ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

char __fastcall dynamic_config::MakeOrOpenKey(HKEY hKey, LPCWSTR lpSubKey, PHKEY phkResult)
{
  HKEY v3; // rbp
  char v4; // di
  unsigned __int32 Key; // eax
  DWORD LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *phkResult;
  v4 = 0;
  if ( *phkResult )
  {
    LastError = GetLastError();
    RegCloseKey(v3);
    SetLastError(LastError);
  }
  *phkResult = 0LL;
  Key = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, phkResult, 0LL);
  if ( !Key )
  {
    return 1;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    20LL,
    (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\dynamic_config.h",
    (const char *)Key);
  return v4;
}
