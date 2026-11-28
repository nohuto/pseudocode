/*
 * XREFs of BaseSetDnsName @ 0x18017B178
 * Callers:
 *     SetComputerNameEx2W @ 0x180177E70 (SetComputerNameEx2W.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x180177C80 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x18017B378 (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x18017B4DC (BaseSetNetbiosName.c)
 */

__int64 __fastcall BaseSetDnsName(PCWSTR SourceString, int a2)
{
  NTSTATUS inited; // eax
  unsigned int v5; // ebx
  USHORT Length; // cx
  bool v7; // zf
  NTSTATUS v8; // ecx
  HMODULE v9; // rdi
  __int64 (__fastcall *ProcAddressForCaller)(PCWSTR, __int64); // rax
  int v11; // r14d
  ULONG LoadFlags; // [rsp+20h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING v16; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DnsHostName; // [rsp+50h] [rbp-9h] BYREF
  WCHAR ComputerName[8]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v19; // [rsp+70h] [rbp+17h]
  PVOID *retaddr; // [rsp+B8h] [rbp+5Fh]

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DNSAPI.DLL");
  v5 = 0;
  if ( inited < 0 )
    goto LABEL_14;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_6;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v7 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v7 );
  if ( !Length )
  {
LABEL_6:
    v8 = -1073741811;
LABEL_15:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  BaseAddress = 0LL;
  LoadFlags = 0;
  inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_14:
    v8 = inited;
    goto LABEL_15;
  }
  v9 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    return 0LL;
  ProcAddressForCaller = (__int64 (__fastcall *)(PCWSTR, __int64))GetProcAddressForCaller(
                                                                    BaseAddress,
                                                                    "DnsValidateName_W",
                                                                    retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v9);
    return 0LL;
  }
  v11 = ProcAddressForCaller(SourceString, 3LL);
  FreeLibrary(v9);
  if ( v11 && v11 != 9556 )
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
  v19 = 0LL;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(SourceString, ComputerName, &LoadFlags) )
      goto LABEL_23;
    inited = RtlGetLastNtStatus();
  }
  else
  {
    *(_DWORD *)&v16.Length = 0x200000;
    v16.Buffer = ComputerName;
    RtlInitUnicodeString(&DnsHostName, SourceString);
    inited = RtlDnsHostNameToComputerName(&v16, &DnsHostName, 0);
  }
  if ( inited < 0 )
    goto LABEL_14;
LABEL_23:
  LOBYTE(v5) = (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
  return v5;
}
