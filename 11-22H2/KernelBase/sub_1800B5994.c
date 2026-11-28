/*
 * XREFs of sub_1800B5994 @ 0x1800B5994
 * Callers:
 *     sub_18006CD48 @ 0x18006CD48 (sub_18006CD48.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B5994()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E0C == 1 )
    return 1;
  if ( dword_180381E0C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"24", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381E0C = 2 - (v1 != 0);
  return result;
}
