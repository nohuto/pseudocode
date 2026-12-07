/*
 * XREFs of EtwpInitializeCoverageSampler
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     ExInitializePushLock
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 *     KeBugCheckEx
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EtwpInitializeCoverageSampler()
{
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+40h] [rbp-29h] BYREF

  DestinationString = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06710, 0LL, 0LL);
  EtwpCovSampGlobals = 0LL;
  ExInitializePushLock(&stru_140C31D20);
  ExWaitForRundownProtectionRelease(&stru_140C31D20);
  ExRundownCompleted(&stru_140C31D20);
  RtlInitUnicodeString(&DestinationString, L"CoverageSampler");
  memset(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 4u;
  *(_QWORD *)&v2[4] = EtwpCoverageSamplerClose;
  LOWORD(v2[0]) = 120;
  *((_QWORD *)&v2[4] + 1) = EtwpCoverageSamplerDelete;
  *(_QWORD *)((char *)&v2[2] + 4) = 0x6C800000001LL;
  DWORD2(v2[0]) = 402;
  HIDWORD(v2[1]) = 2031617;
  result = ObCreateObjectType(&DestinationString, v2, 0LL, &qword_140C31D10);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Eu, 0xC0uLL, 0LL, 0LL, 0LL);
  }
  return result;
}
