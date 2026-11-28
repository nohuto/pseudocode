/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x180128778
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED70 == 1 )
    return 1;
  if ( dword_1803AED70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED70 = 2 - (v1 != 0);
  return result;
}
