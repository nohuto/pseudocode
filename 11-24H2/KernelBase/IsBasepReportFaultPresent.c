/*
 * XREFs of IsBasepReportFaultPresent @ 0x180129C60
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepReportFaultPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEE38 == 1 )
    return 1;
  if ( dword_1803AEE38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEE38 = 2 - (v1 != 0);
  return result;
}
