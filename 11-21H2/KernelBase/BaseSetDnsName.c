/*
 * XREFs of BaseSetDnsName @ 0x18014EBD8
 * Callers:
 *     SetComputerNameEx2W @ 0x18014BDF0 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x18014BC00 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x18014EDE0 (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x18014EF44 (BaseSetNetbiosName.c)
 */

_BOOL8 __fastcall BaseSetDnsName(PCWSTR SourceString, int a2)
{
  NTSTATUS inited; // eax
  USHORT Length; // cx
  bool v6; // zf
  NTSTATUS v7; // ecx
  HMODULE v8; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(PCWSTR, __int64); // rax
  int v10; // esi
  ULONG LoadFlags; // [rsp+20h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING v15; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DnsHostName; // [rsp+50h] [rbp-9h] BYREF
  WCHAR ComputerName[8]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v18; // [rsp+70h] [rbp+17h]
  PVOID *retaddr; // [rsp+B8h] [rbp+5Fh]

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
  if ( inited < 0 )
    goto LABEL_14;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_6;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v6 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v6 );
  if ( !Length )
  {
LABEL_6:
    v7 = -1073741811;
LABEL_15:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_14:
    v7 = inited;
    goto LABEL_15;
  }
  v8 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    return 0LL;
  ProcAddressForCaller = (__int64 (__fastcall *)(PCWSTR, __int64))GetProcAddressForCaller(
                                                                    BaseAddress,
                                                                    "DnsValidateName_W",
                                                                    retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v8);
    return 0LL;
  }
  v10 = ProcAddressForCaller(SourceString, 3LL);
  FreeLibrary(v8);
  if ( v10 && v10 != 9556 )
  {
    inited = -1073741811;
    goto LABEL_14;
  }
  inited = BaseSetNameInReg(
             L"DnscacheTcpipParameters",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"NV Hostname",
             SourceString);
  if ( inited < 0 )
    goto LABEL_14;
  LoadFlags = 16;
  *(_OWORD *)ComputerName = 0LL;
  v18 = 0LL;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(SourceString, ComputerName, &LoadFlags) )
      return (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
    inited = RtlGetLastNtStatus();
  }
  else
  {
    *(_DWORD *)&v15.Length = 0x200000;
    v15.Buffer = ComputerName;
    RtlInitUnicodeString(&DnsHostName, SourceString);
    inited = RtlDnsHostNameToComputerName(&v15, &DnsHostName, 0);
  }
  if ( inited < 0 )
    goto LABEL_14;
  return (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
}
