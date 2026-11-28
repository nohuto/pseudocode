/*
 * XREFs of sub_1800B4DB8 @ 0x1800B4DB8
 * Callers:
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B4DB8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381D58 == 1 )
    return 1;
  if ( dword_180381D58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381D58 = 2 - (v1 != 0);
  return result;
}
