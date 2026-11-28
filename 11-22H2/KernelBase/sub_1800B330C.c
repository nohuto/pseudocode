/*
 * XREFs of sub_1800B330C @ 0x1800B330C
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B330C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C40 == 1 )
    return 1;
  if ( dword_180381C40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C40 = 2 - (v1 != 0);
  return result;
}
