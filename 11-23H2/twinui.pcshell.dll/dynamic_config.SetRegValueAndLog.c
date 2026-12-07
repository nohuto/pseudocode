/*
 * XREFs of ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 * Callers:
 *     ?InitConfig@api_alchemy_config@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0Uapi_spec@api_alchemy@@@Z
 *     ?InitUserConfig@Theming@@YAXXZ
 *     ?SetBackgroundsRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetSoundRedirectionPath@Theming@@YAXPEBG@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?MakeOrOpenKey@dynamic_config@@YA_NPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

void __fastcall dynamic_config::SetRegValueAndLog(
        dynamic_config *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        BYTE *lpData,
        const unsigned __int8 *cbData,
        unsigned __int64 a7)
{
  DWORD v8; // edi
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey[0] = 0LL;
  v8 = (unsigned int)a3;
  if ( (_BYTE)a7 )
  {
    v9 = RegOpenKeyExW((HKEY)this, a2, 0, 2u, hKey);
    if ( !v9 )
    {
      RegDeleteValueW(hKey[0], a4);
      goto LABEL_4;
    }
    v10 = 29LL;
  }
  else
  {
    if ( !dynamic_config::MakeOrOpenKey((HKEY)this, a2, hKey) )
    {
      goto LABEL_4;
    }
    v9 = RegSetValueExW(hKey[0], a4, 0, v8, lpData, (DWORD)cbData);
    if ( !v9 )
    {
      goto LABEL_4;
    }
    v10 = 38LL;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    v10,
    (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\dynamic_config.h",
    (const char *)v9);
LABEL_4:
  if ( hKey[0] )
  {
    RegCloseKey(hKey[0]);
  }
}
