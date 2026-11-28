/*
 * XREFs of BaseSetDnsDomain @ 0x180193A98
 * Callers:
 *     SetComputerNameEx2W @ 0x180192000 (SetComputerNameEx2W.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x180193CEC (BaseSetNameInReg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  DNS_STATUS (__stdcall *DnsValidateName_W)(PCWSTR, DNS_NAME_FORMAT); // rax
  int v6; // esi
  NTSTATUS v7; // eax

  if ( *a1 )
  {
    Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
    v3 = Library;
    if ( !Library )
      return 0LL;
    DnsValidateName_W = (DNS_STATUS (__stdcall *)(PCWSTR, DNS_NAME_FORMAT))GetProcAddress(Library, "DnsValidateName_W");
    if ( !DnsValidateName_W )
    {
      FreeLibrary(v3);
      return 0LL;
    }
    v6 = ((__int64 (__fastcall *)(_WORD *, _QWORD))DnsValidateName_W)(a1, 0LL);
    FreeLibrary(v3);
    if ( v6 )
    {
      if ( v6 != 9556 )
      {
        v7 = -1073741811;
LABEL_10:
        BaseSetLastNTError(v7);
        return 0LL;
      }
    }
  }
  v7 = BaseSetNameInReg(
         L"DnscacheTcpipParameters",
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"NV Domain",
         a1);
  if ( v7 < 0 )
    goto LABEL_10;
  return 1LL;
}
