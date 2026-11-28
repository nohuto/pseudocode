/*
 * XREFs of sub_1800B5BBC @ 0x1800B5BBC
 * Callers:
 *     sub_1800051B0 @ 0x1800051B0 (sub_1800051B0.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B5BBC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E28 == 1 )
    return 1;
  if ( dword_180381E28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381E28 = 2 - (v1 != 0);
  return result;
}
