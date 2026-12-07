/*
 * XREFs of ExpWin32Initialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpWin32Initialization()
{
  int v0; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v3[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"WindowStation");
  memset(v3, 0, 0x78uLL);
  LOWORD(v3[0]) = 120;
  *(_QWORD *)&v3[4] = ExpWin32CloseProcedure;
  DWORD1(v3[2]) = 512;
  *((_QWORD *)&v3[4] + 1) = ExpWin32DeleteProcedure;
  DWORD2(v3[0]) = 304;
  *((_QWORD *)&v3[6] + 1) = ExpWin32OkayToCloseProcedure;
  HIDWORD(v3[1]) = 983040;
  *(_QWORD *)&v3[5] = ExpWin32ParseProcedure;
  *((_QWORD *)&v3[3] + 1) = ExpWin32OpenProcedure;
  BYTE2(v3[0]) = BYTE2(v3[0]) & 0xA7 | 0x18;
  *(__int128 *)((char *)v3 + 12) = ExpWindowStationMapping;
  if ( (int)ObCreateObjectType(&DestinationString, v3, 0LL, &ExWindowStationObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Desktop");
  BYTE2(v3[0]) |= 0x40u;
  *(_QWORD *)&v3[5] = 0LL;
  *(__int128 *)((char *)v3 + 12) = ExpDesktopMapping;
  if ( (int)ObCreateObjectType(&DestinationString, v3, 0LL, &ExDesktopObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Composition");
  *(_QWORD *)&v3[5] = 0LL;
  DWORD1(v3[0]) = 1024;
  BYTE2(v3[0]) = BYTE2(v3[0]) & 0xBD | 2;
  *(__int128 *)((char *)v3 + 12) = ExpCompositionMapping;
  v0 = ObCreateObjectType(&DestinationString, v3, 0LL, &ExCompositionObjectType);
  DWORD1(v3[0]) = 0;
  if ( v0 < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"RawInputManager");
  *(_QWORD *)&v3[5] = 0LL;
  BYTE2(v3[0]) = BYTE2(v3[0]) & 0xBD | 2;
  *(__int128 *)((char *)v3 + 12) = ExpRawInputManagerMapping;
  if ( (int)ObCreateObjectType(&DestinationString, v3, 0LL, &ExRawInputManagerObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"CoreMessaging");
  *(_QWORD *)&v3[5] = 0LL;
  BYTE2(v3[0]) = BYTE2(v3[0]) & 0xBD | 2;
  *(__int128 *)((char *)v3 + 12) = ExpCoreMessagingMapping;
  if ( (int)ObCreateObjectType(&DestinationString, v3, 0LL, &ExCoreMessagingObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"ActivationObject");
  *(_QWORD *)&v3[5] = 0LL;
  DWORD1(v3[2]) = 1;
  BYTE2(v3[0]) = BYTE2(v3[0]) & 0xB9 | 6;
  *(__int128 *)((char *)v3 + 12) = ExpActivationObjectMapping;
  return (int)ObCreateObjectType(&DestinationString, v3, 0LL, &ExActivationObjectType) >= 0;
}
