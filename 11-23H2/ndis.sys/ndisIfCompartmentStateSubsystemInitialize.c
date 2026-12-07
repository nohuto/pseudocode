/*
 * XREFs of ?ndisIfCompartmentStateSubsystemInitialize@@YAJXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 ndisIfCompartmentStateSubsystemInitialize(void)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v2[16]; // [rsp+30h] [rbp-39h] BYREF

  DestinationString = 0LL;
  memset(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 0xCu;
  v2[9] = ndisCmDeleteStateObject;
  LOWORD(v2[0]) = 120;
  HIDWORD(v2[3]) = 983103;
  HIDWORD(v2[4]) = 512;
  LODWORD(v2[5]) = 16;
  RtlInitUnicodeString(&DestinationString, L"NdisCmState");
  return ObCreateObjectType((__int64)&DestinationString, (__int64)v2, 0LL, (__int64)&qword_1C00F7320);
}
