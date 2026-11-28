/*
 * XREFs of IsOpenEventLogWPresent @ 0x14003D788
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140016944 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14003D390 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400CB108 == 1 )
    return 1;
  if ( dword_1400CB108 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400CB108 = 2 - (v1 != 0);
  return result;
}
