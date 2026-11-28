/*
 * XREFs of BaseSetDnsName @ 0x180193B64
 * Callers:
 *     SetComputerNameEx2W @ 0x180192000 (SetComputerNameEx2W.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DnsHostnameToComputerNameExW @ 0x180191DE0 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x180193CEC (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x180193E6C (BaseSetNetbiosName.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseSetDnsName(PCWSTR SourceString, int a2)
{
  HMODULE Library; // rax
  unsigned int v5; // ebx
  HMODULE v6; // rdi
  DNS_STATUS (__stdcall *DnsValidateName_W)(PCWSTR, DNS_NAME_FORMAT); // rax
  int v8; // r14d
  int LastNtStatus; // eax
  DWORD nSize; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING v12; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  WCHAR ComputerName[8]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h]

  v12 = 0LL;
  DestinationString = 0LL;
  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v5 = 0;
  v6 = Library;
  if ( !Library )
    return 0LL;
  DnsValidateName_W = (DNS_STATUS (__stdcall *)(PCWSTR, DNS_NAME_FORMAT))GetProcAddress(Library, "DnsValidateName_W");
  if ( !DnsValidateName_W )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  v8 = ((__int64 (__fastcall *)(PCWSTR, __int64))DnsValidateName_W)(SourceString, 3LL);
  FreeLibrary(v6);
  if ( v8 && v8 != 9556 )
  {
    LastNtStatus = -1073741811;
LABEL_7:
    BaseSetLastNTError(LastNtStatus);
    return 0LL;
  }
  LastNtStatus = BaseSetNameInReg(
                   L"DnscacheTcpipParameters",
                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                   L"NV Hostname",
                   SourceString);
  if ( LastNtStatus < 0 )
    goto LABEL_7;
  nSize = 16;
  *(_OWORD *)ComputerName = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(SourceString, ComputerName, &nSize) )
      goto LABEL_15;
    LastNtStatus = RtlGetLastNtStatus();
  }
  else
  {
    *(_DWORD *)&v12.Length = 0x200000;
    v12.Buffer = ComputerName;
    RtlInitUnicodeString(&DestinationString, SourceString);
    LastNtStatus = RtlDnsHostNameToComputerName(&v12, &DestinationString, 0);
  }
  if ( LastNtStatus < 0 )
    goto LABEL_7;
LABEL_15:
  LOBYTE(v5) = (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
  return v5;
}
