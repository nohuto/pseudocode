/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x1800B3AB8
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376CB0 == 1 )
    return 1;
  if ( dword_180376CB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376CB0 = 2 - (v1 != 0);
  return result;
}
