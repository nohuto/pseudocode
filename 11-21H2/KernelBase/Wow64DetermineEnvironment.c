/*
 * XREFs of Wow64DetermineEnvironment @ 0x18008C8B8
 * Callers:
 *     Wow64SetThreadDefaultGuestMachine @ 0x18008C800 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x18008C85C (Wow64DetectMachineTypeInternal.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void Wow64DetermineEnvironment()
{
  _STRING Name; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  char v2; // [rsp+60h] [rbp+18h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp+20h] BYREF
  PVOID v4; // [rsp+70h] [rbp+28h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp+30h] BYREF

  if ( CachedWow64ProcessEnvironment )
    return;
  RtlInitUnicodeString(&DestinationString, L"ntdll.dll");
  LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  RtlInitString(&Name, "RtlWow64GetCurrentMachine");
  if ( LdrGetProcedureAddress(DllHandle, &Name, 0, &ProcedureAddress) < 0 )
  {
    CachedWow64ProcessEnvironment = 1;
    return;
  }
  if ( !NtCurrentTeb()->WowTebOffset )
  {
    CachedWow64ProcessEnvironment = 2;
LABEL_6:
    RtlInitString(&Name, "RtlWow64IsWowGuestMachineSupported");
    if ( LdrGetProcedureAddress(DllHandle, &Name, 0, &v4) >= 0
      && ((int (__fastcall *)(__int64, char *))v4)(332LL, &v2) >= 0
      && !v2
      && ((int (__fastcall *)(__int64, char *))v4)(452LL, &v2) >= 0 )
    {
      if ( v2 )
        DefaultGuestMachine = 452;
    }
    return;
  }
  if ( NtCurrentTeb()->WowTebOffset < 0 )
  {
    CachedWow64ProcessEnvironment = 4;
    CachedMachine = -31132;
    return;
  }
  CachedWow64ProcessEnvironment = 3;
  CachedMachine = ((__int64 (*)(void))ProcedureAddress)();
  if ( CachedWow64ProcessEnvironment == 2 )
    goto LABEL_6;
}
