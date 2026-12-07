/*
 * XREFs of HalpDmaInitializeObjectType
 * Callers:
 *     HalpDmaInitEarly
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 HalpDmaInitializeObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  memset(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 4u;
  LOWORD(v2[0]) = 120;
  DWORD2(v2[0]) = 256;
  *(__int128 *)((char *)v2 + 12) = PopPowerRequestMapping;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[1]) = 2031616;
  *((_QWORD *)&v2[4] + 1) = HalpDmaFreeChildAdapter;
  RtlInitUnicodeString(&DestinationString, L"DmaAdapter");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &HalpDmaAdapterObjectType);
}
