/*
 * XREFs of ExpSemaphoreInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpSemaphoreInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Semaphore");
  memset(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  *(_QWORD *)((char *)v2 + 4) = 0x10000000008LL;
  DWORD1(v2[2]) = 512;
  *(__int128 *)((char *)v2 + 12) = ExpSemaphoreMapping;
  HIDWORD(v2[2]) = 32;
  HIDWORD(v2[1]) = 2031619;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExSemaphoreObjectType) >= 0;
}
