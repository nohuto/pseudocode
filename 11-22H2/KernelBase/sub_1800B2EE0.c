/*
 * XREFs of sub_1800B2EE0 @ 0x1800B2EE0
 * Callers:
 *     QuirkIsEnabledForPackage4 @ 0x180005650 (QuirkIsEnabledForPackage4.c)
 *     QuirkIsEnabledForPackage3 @ 0x180083CF0 (QuirkIsEnabledForPackage3.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2EE0()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C14 == 1 )
    return 1;
  if ( dword_180381C14 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C14 = 2 - (v1 != 0);
  return result;
}
