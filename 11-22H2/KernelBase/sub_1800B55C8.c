/*
 * XREFs of sub_1800B55C8 @ 0x1800B55C8
 * Callers:
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B55C8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381DC8 == 1 )
    return 1;
  if ( dword_180381DC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"np", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381DC8 = 2 - (v1 != 0);
  return result;
}
