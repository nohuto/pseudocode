/*
 * XREFs of sub_1800B3BC8 @ 0x1800B3BC8
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B3BC8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381CB0 == 1 )
    return 1;
  if ( dword_180381CB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381CB0 = 2 - (v1 != 0);
  return result;
}
