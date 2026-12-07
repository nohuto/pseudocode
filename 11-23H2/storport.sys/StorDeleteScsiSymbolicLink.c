/*
 * XREFs of StorDeleteScsiSymbolicLink
 * Callers:
 *     RaidAdapterDisableDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfW
 */

__int64 __fastcall StorDeleteScsiSymbolicLink(unsigned int a1)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-A8h] BYREF
  wchar_t pszDest[64]; // [rsp+30h] [rbp-98h] BYREF

  RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\ScsiPort%d", a1, 0LL, 0LL);
  RtlInitUnicodeString(&DestinationString, pszDest);
  IoDeleteSymbolicLink(&DestinationString);
  RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\DosDevices\\Scsi%d:", a1);
  RtlInitUnicodeString(&DestinationString, pszDest);
  IoDeleteSymbolicLink(&DestinationString);
  return 0LL;
}
