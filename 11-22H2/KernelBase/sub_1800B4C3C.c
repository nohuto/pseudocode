/*
 * XREFs of sub_1800B4C3C @ 0x1800B4C3C
 * Callers:
 *     sub_18000234C @ 0x18000234C (sub_18000234C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B4C3C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381D3C == 1 )
    return 1;
  if ( dword_180381D3C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381D3C = 2 - (v1 != 0);
  return result;
}
