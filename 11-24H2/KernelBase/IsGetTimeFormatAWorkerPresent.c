/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x180127924
 * Callers:
 *     GetDateFormatEx @ 0x18005CB50 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCA0 (GetTimeFormatEx.c)
 *     GetTimeFormatA @ 0x18009DC70 (GetTimeFormatA.c)
 *     GetTimeFormatW @ 0x1800ED650 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE290 (GetDateFormatW.c)
 *     GetDateFormatA @ 0x180101D40 (GetDateFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECC4 == 1 )
    return 1;
  if ( dword_1803AECC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECC4 = 2 - (v1 != 0);
  return result;
}
