/*
 * XREFs of sub_1800B51BC @ 0x1800B51BC
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B51BC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381D90 == 1 )
    return 1;
  if ( dword_180381D90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"TV", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381D90 = 2 - (v1 != 0);
  return result;
}
