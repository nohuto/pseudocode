/*
 * XREFs of TelpReadLocalSetting @ 0x1801397D0
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180139068 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     TelpReadRegistryDword @ 0x180139164 (TelpReadRegistryDword.c)
 */

LSTATUS __fastcall TelpReadLocalSetting(_DWORD *a1, void *a2)
{
  HMODULE ModuleHandleW; // rax
  unsigned __int8 (*ProcAddressForCaller)(void); // rax
  LSTATUS result; // eax
  LSTATUS RegistryDword; // eax
  LSTATUS v8; // ebx
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW
    && (ProcAddressForCaller = (unsigned __int8 (*)(void))GetProcAddressForCaller(
                                                            ModuleHandleW,
                                                            "RtlIsStateSeparationEnabled",
                                                            retaddr)) != 0LL
    && ProcAddressForCaller()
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
          (wil::details::in1diag3 *)retaddr,
          (void *)0x3AF,
          (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
          (const char *)(unsigned int)RegistryDword);
      return v8;
    }
  }
  return result;
}
