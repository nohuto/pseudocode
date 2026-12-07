/*
 * XREFs of CmpCreateObjectTypes
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     memset
 *     ObCreateObjectType
 */

__int64 CmpCreateObjectTypes()
{
  __int128 v1[8]; // [rsp+20h] [rbp-29h] BYREF

  memset(v1, 0, 0x78uLL);
  v1[3] = 0uLL;
  BYTE3(v1[0]) |= 1u;
  LOWORD(v1[0]) = 120;
  HIDWORD(v1[1]) = 983103;
  HIDWORD(v1[0]) = 131097;
  BYTE2(v1[0]) = BYTE2(v1[0]) & 0xE2 | 0xD;
  *(_QWORD *)&v1[4] = CmpCloseKeyObject;
  *((_QWORD *)&v1[4] + 1) = CmpDeleteKeyObject;
  *(_QWORD *)&v1[5] = CmpParseKey;
  *((_QWORD *)&v1[5] + 1) = CmpSecurityMethod;
  *(_QWORD *)&v1[6] = CmpQueryKeyName;
  LODWORD(v1[1]) = 131078;
  *(_QWORD *)((char *)&v1[1] + 4) = 0xF003F00020039LL;
  *(_QWORD *)((char *)&v1[2] + 4) = 0x7000000001LL;
  *(_QWORD *)((char *)v1 + 4) = 0x3000000100LL;
  return ObCreateObjectType((const UNICODE_STRING *)&CmpKeyTypeNameString, v1, 0LL, &CmKeyObjectType);
}
