/*
 * XREFs of sub_1801827C8 @ 0x1801827C8
 * Callers:
 *     SetComputerNameEx2W @ 0x18017F4C0 (SetComputerNameEx2W.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     DnsHostnameToComputerNameExW @ 0x18017F2D0 (DnsHostnameToComputerNameExW.c)
 *     sub_1801829C8 @ 0x1801829C8 (sub_1801829C8.c)
 *     sub_180182B2C @ 0x180182B2C (sub_180182B2C.c)
 */

__int64 __fastcall sub_1801827C8(PCWSTR SourceString, int a2)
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
    sub_18002BF60(v8);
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
  inited = sub_1801829C8(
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
  LOBYTE(v5) = (unsigned int)sub_180182B2C(ComputerName) != 0;
  return v5;
}
