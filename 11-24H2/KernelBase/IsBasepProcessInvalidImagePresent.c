/*
 * XREFs of IsBasepProcessInvalidImagePresent @ 0x18012A0AC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepProcessInvalidImagePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEE70 == 1 )
    return 1;
  if ( dword_1803AEE70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"TV", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEE70 = 2 - (v1 != 0);
  return result;
}
