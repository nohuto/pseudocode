/*
 * XREFs of ExpTimerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExGenRandom
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpTimerInitialization()
{
  int v0; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v3[8]; // [rsp+30h] [rbp-29h] BYREF

  ExpWakeTimerLock = 0LL;
  qword_140C2D628 = (__int64)&ExpWakeTimerList;
  ExpWakeTimerList = (__int64)&ExpWakeTimerList;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Timer");
  memset(v3, 0, 0x78uLL);
  LOWORD(v3[0]) = 120;
  DWORD2(v3[0]) = 256;
  DWORD1(v3[2]) = 512;
  HIDWORD(v3[2]) = 328;
  HIDWORD(v3[1]) = 2031619;
  *(__int128 *)((char *)v3 + 12) = ExpTimerMapping;
  *((_QWORD *)&v3[4] + 1) = ExpDeleteTimer;
  v0 = ObCreateObjectType(&DestinationString, v3, 0LL, &ExTimerObjectType);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IRTimer");
    HIDWORD(v3[2]) = 168;
    *((_QWORD *)&v3[4] + 1) = ExpDeleteTimer2;
    v0 = ObCreateObjectType(&DestinationString, v3, 0LL, &ExpIRTimerObjectType);
    ExpTimerFreedCookie = ExGenRandom(0);
  }
  return v0 >= 0;
}
