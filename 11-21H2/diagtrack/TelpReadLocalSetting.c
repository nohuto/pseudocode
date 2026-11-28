/*
 * XREFs of TelpReadLocalSetting @ 0x180287A98
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x180286E54 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadRegistryDword @ 0x180163768 (TelpReadRegistryDword.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

LSTATUS __fastcall TelpReadLocalSetting(_DWORD *a1, void *a2)
{
  HMODULE ModuleHandleW; // rax
  unsigned __int8 (*ProcAddress)(void); // rax
  LSTATUS result; // eax
  LSTATUS RegistryDword; // eax
  LSTATUS v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW
    && (ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled")) != 0LL
    && ProcAddress()
    && (result = TelpReadRegistryDword(
                   a2,
                   HKEY_LOCAL_MACHINE,
                   L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                   L"AllowTelemetry"),
        result >= 0) )
  {
    *a1 = 1;
  }
  else
  {
    RegistryDword = TelpReadRegistryDword(
                      a2,
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                      L"AllowTelemetry");
    v8 = RegistryDword;
    if ( RegistryDword == -2147024894 )
    {
      *a1 = 0;
      return 0;
    }
    else
    {
      *a1 = 1;
      if ( RegistryDword < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3AF,
          (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
          (const char *)(unsigned int)RegistryDword);
      return v8;
    }
  }
  return result;
}
