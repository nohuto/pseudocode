/*
 * XREFs of sub_1C0034F78 @ 0x1C0034F78
 * Callers:
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0034F78(__int64 a1, _UNICODE_STRING *a2, ULONG a3)
{
  __int64 Pool2; // rax
  __int128 v6; // xmm1
  NTSTATUS appended; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v10; // [rsp+38h] [rbp-90h]
  __int128 v11; // [rsp+48h] [rbp-80h]
  WCHAR SourceString[32]; // [rsp+60h] [rbp-68h] BYREF

  v10 = xmmword_1C0044738;
  v11 = xmmword_1C0044748;
  DestinationString = 0LL;
  sub_1C001FA40((char *)SourceString, 0, 0x40uLL);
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
