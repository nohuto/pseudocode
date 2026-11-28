/*
 * XREFs of IsBasepReportFaultPresent @ 0x1800B9E38
 * Callers:
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepReportFaultPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338CC8 == 1 )
    return 1;
  if ( dword_180338CC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180338CC8 = 2 - (v1 != 0);
  return result;
}
