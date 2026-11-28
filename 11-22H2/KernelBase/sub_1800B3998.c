/*
 * XREFs of sub_1800B3998 @ 0x1800B3998
 * Callers:
 *     sub_18004F884 @ 0x18004F884 (sub_18004F884.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B3998()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C88 == 1 )
    return 1;
  if ( dword_180381C88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C88 = 2 - (v1 != 0);
  return result;
}
