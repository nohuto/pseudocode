/*
 * XREFs of EtwpInitializeRegistration
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     KiInitializeMutant
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializeRegistration()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  KiInitializeMutant((__int64)&EtwpGlobalMutex, 0, 1, 0);
  EtwpReplyListLock = 0LL;
  qword_140C31D48 = (__int64)&EtwpReplyListHead;
  EtwpReplyListHead = (__int64)&EtwpReplyListHead;
  memset(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 0x18u;
  *((_QWORD *)&v2[3] + 1) = IopOpenIoRing;
  LOWORD(v2[0]) = 120;
  *(_QWORD *)&v2[4] = EtwpCloseRegistrationObject;
  DWORD2(v2[0]) = 256;
  *((_QWORD *)&v2[4] + 1) = EtwpDeleteRegistrationObject;
  *(GENERIC_MAPPING *)((char *)v2 + 12) = EtwpGenericMapping;
  HIDWORD(v2[1]) = 2052;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[2]) = 112;
  RtlInitUnicodeString(&DestinationString, L"EtwRegistration");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &EtwpRegistrationObjectType);
}
