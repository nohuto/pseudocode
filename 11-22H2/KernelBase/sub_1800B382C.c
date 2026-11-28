/*
 * XREFs of sub_1800B382C @ 0x1800B382C
 * Callers:
 *     SHCoCreateInstance @ 0x18007A330 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B382C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C70 == 1 )
    return 1;
  if ( dword_180381C70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C70 = 2 - (v1 != 0);
  return result;
}
