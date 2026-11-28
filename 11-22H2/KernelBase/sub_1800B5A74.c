/*
 * XREFs of sub_1800B5A74 @ 0x1800B5A74
 * Callers:
 *     OpenCommPort @ 0x18017AC60 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B5A74()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E18 == 1 )
    return 1;
  if ( dword_180381E18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381E18 = 2 - (v1 != 0);
  return result;
}
