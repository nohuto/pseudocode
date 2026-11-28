/*
 * XREFs of USBPORT_MakeRootHubPdoName @ 0x1C00353D4
 * Callers:
 *     USBPORT_CreateRootHubPdo @ 0x1C00369F0 (USBPORT_CreateRootHubPdo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     memset @ 0x1C0019580 (memset.c)
 */

__int64 __fastcall USBPORT_MakeRootHubPdoName(__int64 a1, _UNICODE_STRING *a2, ULONG a3)
{
  __int64 Pool2; // rax
  __int128 v6; // xmm1
  NTSTATUS appended; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-98h] BYREF
  __int128 v10; // [rsp+30h] [rbp-88h]
  __int128 v11; // [rsp+40h] [rbp-78h]
  WCHAR SourceString[32]; // [rsp+50h] [rbp-68h] BYREF

  v10 = *(_OWORD *)L"\\Device\\USBPDO-";
  v11 = *(_OWORD *)L"USBPDO-";
  DestinationString = 0LL;
  memset(SourceString, 0, sizeof(SourceString));
  Pool2 = ExAllocatePool2(256LL, 96LL, 1885500277LL);
  if ( Pool2 )
  {
    v6 = v11;
    *(_OWORD *)Pool2 = v10;
    *(_OWORD *)(Pool2 + 16) = v6;
    RtlInitUnicodeString(a2, (PCWSTR)Pool2);
    a2->MaximumLength = 96;
    RtlInitUnicodeString(&DestinationString, SourceString);
    DestinationString.MaximumLength = 64;
    appended = RtlIntegerToUnicodeString(a3, 0xAu, &DestinationString);
    if ( appended < 0 || (appended = RtlAppendUnicodeStringToString(a2, &DestinationString), appended < 0) )
      RtlFreeUnicodeString(a2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)appended;
}
