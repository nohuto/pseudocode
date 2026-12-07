/*
 * XREFs of ExpEventInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpEventInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Event");
  memset(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  *(_QWORD *)((char *)v2 + 4) = 0x10000000010LL;
  DWORD1(v2[2]) = 512;
  *(__int128 *)((char *)v2 + 12) = ExpEventMapping;
  HIDWORD(v2[2]) = 24;
  HIDWORD(v2[1]) = 2031619;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExEventObjectType) >= 0;
}
