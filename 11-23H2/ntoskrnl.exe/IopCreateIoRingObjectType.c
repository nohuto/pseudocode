/*
 * XREFs of IopCreateIoRingObjectType
 * Callers:
 *     IoCreateObjectTypes
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 IopCreateIoRingObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  memset(v2, 0, 0x78uLL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoRing");
  BYTE2(v2[0]) |= 6u;
  *((_QWORD *)&v2[3] + 1) = IopOpenIoRing;
  LOWORD(v2[0]) = 120;
  *(_QWORD *)&v2[4] = IopCloseIoRing;
  DWORD2(v2[0]) = 7634;
  *((_QWORD *)&v2[4] + 1) = IopDeleteIoRing;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[2]) = 208;
  return ObCreateObjectType(&DestinationString, v2, 0LL, &IoRingObjectType);
}
