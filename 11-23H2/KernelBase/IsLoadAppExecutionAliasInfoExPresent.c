/*
 * XREFs of IsLoadAppExecutionAliasInfoExPresent @ 0x1800B5AAC
 * Callers:
 *     LoadAppExecutionAliasInfoForExecutable @ 0x1800051B0 (LoadAppExecutionAliasInfoForExecutable.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadAppExecutionAliasInfoExPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376E28 == 1 )
    return 1;
  if ( dword_180376E28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180376E28 = 2 - (v1 != 0);
  return result;
}
