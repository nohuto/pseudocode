/*
 * XREFs of sub_1800B27C4 @ 0x1800B27C4
 * Callers:
 *     RegQueryMultipleValuesA @ 0x18014F640 (RegQueryMultipleValuesA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B27C4()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381BCC == 1 )
    return 1;
  if ( dword_180381BCC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381BCC = 2 - (v1 != 0);
  return result;
}
