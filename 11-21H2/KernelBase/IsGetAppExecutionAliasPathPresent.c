/*
 * XREFs of IsGetAppExecutionAliasPathPresent @ 0x1800BABD4
 * Callers:
 *     LoadAppExecutionAliasInfoForExecutable @ 0x18014AE3C (LoadAppExecutionAliasInfoForExecutable.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetAppExecutionAliasPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338DA0 == 1 )
    return 1;
  if ( dword_180338DA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180338DA0 = 2 - (v1 != 0);
  return result;
}
