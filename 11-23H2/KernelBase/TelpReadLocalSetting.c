/*
 * XREFs of TelpReadLocalSetting @ 0x180167D10
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801675A8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     TelpReadRegistryDword @ 0x1801676A4 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadLocalSetting(_DWORD *a1, void *a2)
{
  __int64 result; // rax
  LSTATUS RegistryDword; // ebx
  HMODULE ModuleHandleW; // rax
  unsigned __int8 (*ProcAddressForCaller)(void); // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  result = CPSSPeekDwordSetting(0LL, 0LL, L"AllowTelemetry", a2);
  RegistryDword = result;
  if ( (int)result < 0 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      ProcAddressForCaller = (unsigned __int8 (*)(void))GetProcAddressForCaller(
                                                          ModuleHandleW,
                                                          "RtlIsStateSeparationEnabled",
                                                          retaddr);
      if ( ProcAddressForCaller )
      {
        if ( ProcAddressForCaller() )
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
          (wil::details::in1diag3 *)retaddr,
          (void *)0x39A,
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
