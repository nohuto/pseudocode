/*
 * XREFs of ExpProfileInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     KiInitializeMutant
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpProfileInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  KiInitializeMutant((__int64)&ExpProfileStateMutex, 0, 1, 0);
  RtlInitUnicodeString(&DestinationString, L"Profile");
  memset(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  DWORD2(v2[0]) = 256;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[2]) = 336;
  HIDWORD(v2[1]) = 983041;
  *(__int128 *)((char *)v2 + 12) = ExpProfileMapping;
  *((_QWORD *)&v2[4] + 1) = ExpProfileDelete;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExProfileObjectType) >= 0;
}
