/*
 * XREFs of sub_180011534 @ 0x180011534
 * Callers:
 *     Wow64SetThreadDefaultGuestMachine @ 0x180011470 (Wow64SetThreadDefaultGuestMachine.c)
 *     sub_1800114CC @ 0x1800114CC (sub_1800114CC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void sub_180011534()
{
  _STRING Name; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  char v2; // [rsp+60h] [rbp+18h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp+20h] BYREF
  PVOID v4; // [rsp+70h] [rbp+28h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp+30h] BYREF

  if ( dword_180383704 )
    return;
  RtlInitUnicodeString(&DestinationString, L"ntdll.dll");
  LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  RtlInitString(&Name, "RtlWow64GetCurrentMachine");
  if ( LdrGetProcedureAddress(DllHandle, &Name, 0, &ProcedureAddress) < 0 )
  {
    dword_180383704 = 1;
    return;
  }
  if ( !NtCurrentTeb()->WowTebOffset )
  {
    dword_180383704 = 2;
LABEL_6:
    RtlInitString(&Name, "RtlWow64IsWowGuestMachineSupported");
    if ( LdrGetProcedureAddress(DllHandle, &Name, 0, &v4) >= 0
      && ((int (__fastcall *)(__int64, char *))v4)(332LL, &v2) >= 0
      && !v2
      && ((int (__fastcall *)(__int64, char *))v4)(452LL, &v2) >= 0 )
    {
      if ( v2 )
        word_180381428 = 452;
    }
    return;
  }
  if ( NtCurrentTeb()->WowTebOffset < 0 )
  {
    dword_180383704 = 4;
    word_180385014 = -31132;
    return;
  }
  dword_180383704 = 3;
  word_180385014 = ((__int64 (*)(void))ProcedureAddress)();
  if ( dword_180383704 == 2 )
    goto LABEL_6;
}
