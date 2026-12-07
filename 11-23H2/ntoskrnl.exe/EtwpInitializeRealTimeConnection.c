/*
 * XREFs of EtwpInitializeRealTimeConnection
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializeRealTimeConnection()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  memset(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 0x18u;
  *((_QWORD *)&v2[3] + 1) = IopOpenIoRing;
  LOWORD(v2[0]) = 120;
  *(_QWORD *)&v2[4] = EtwpCloseRealTimeConnectionObject;
  DWORD2(v2[0]) = 256;
  *((_QWORD *)&v2[4] + 1) = EtwpDeleteRealTimeConnectionObject;
  *(GENERIC_MAPPING *)((char *)v2 + 12) = EtwpGenericMapping;
  HIDWORD(v2[1]) = 1024;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[2]) = 160;
  RtlInitUnicodeString(&DestinationString, L"EtwConsumer");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &EtwpRealTimeConnectionObjectType);
}
