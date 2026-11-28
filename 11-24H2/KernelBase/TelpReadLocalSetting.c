/*
 * XREFs of TelpReadLocalSetting @ 0x1801133F8
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801217D4 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadRegistryDword @ 0x18015AD78 (TelpReadRegistryDword.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TelpReadLocalSetting(_DWORD *a1, void *a2)
{
  __int64 result; // rax
  int RegistryDword; // ebx
  HMODULE ModuleHandleW; // rax
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = CPSSPeekDwordSetting(0LL, 0LL, L"AllowTelemetry", a2);
  RegistryDword = result;
  if ( (int)result < 0 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled");
      if ( RtlIsStateSeparationEnabled )
      {
        if ( RtlIsStateSeparationEnabled() )
          RegistryDword = TelpReadRegistryDword(
                            a2,
                            HKEY_LOCAL_MACHINE,
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                            L"AllowTelemetry");
      }
    }
    if ( RegistryDword == -2147024894 )
    {
      *a1 = 0;
      return 0LL;
    }
    else
    {
      *a1 = 1;
      if ( RegistryDword < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x375,
          (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
          (const char *)(unsigned int)RegistryDword);
      return (unsigned int)RegistryDword;
    }
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
