/*
 * XREFs of sub_1800B54E8 @ 0x1800B54E8
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B54E8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381DA8 == 1 )
    return 1;
  if ( dword_180381DA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"bd", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381DA8 = 2 - (v1 != 0);
  return result;
}
