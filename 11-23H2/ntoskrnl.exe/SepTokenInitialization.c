/*
 * XREFs of SepTokenInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 *     SeRegisterObjectTypeMandatoryPolicy
 */

bool SepTokenInitialization()
{
  int v0; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v3[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Token");
  memset(v3, 0, 0x78uLL);
  BYTE2(v3[0]) |= 0xEu;
  LOWORD(v3[0]) = 120;
  *(_QWORD *)((char *)v3 + 4) = 0x10000000200LL;
  DWORD1(v3[2]) = 1;
  HIDWORD(v3[1]) = 983551;
  *(__int128 *)((char *)v3 + 12) = SepTokenMapping;
  *((_QWORD *)&v3[4] + 1) = SepTokenDeleteMethod;
  v0 = ObCreateObjectType(&DestinationString, v3, 0LL, &SeTokenObjectType);
  if ( v0 >= 0 )
  {
    v0 = SeRegisterObjectTypeMandatoryPolicy((__int64)SeTokenObjectType, 1);
  }
  return v0 >= 0;
}
