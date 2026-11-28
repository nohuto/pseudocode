/*
 * XREFs of sub_18016F360 @ 0x18016F360
 * Callers:
 *     sub_18016EBF8 @ 0x18016EBF8 (sub_18016EBF8.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18016ECF4 @ 0x18016ECF4 (sub_18016ECF4.c)
 */

__int64 __fastcall sub_18016F360(_DWORD *a1, void *a2)
{
  __int64 result; // rax
  LSTATUS v5; // ebx
  HMODULE ModuleHandleW; // rax
  unsigned __int8 (*ProcAddressForCaller)(void); // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  result = CPSSPeekDwordSetting(0LL, 0LL, L"AllowTelemetry", a2);
  v5 = result;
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
          v5 = sub_18016ECF4(
                 a2,
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                 L"AllowTelemetry");
      }
    }
    if ( v5 == -2147024894 )
    {
      *a1 = 0;
      return 0LL;
    }
    else
    {
      *a1 = 1;
      if ( v5 < 0 )
        sub_180013598((int)retaddr, 922, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
