/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x1800B8D2C
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338C30 == 1 )
    return 1;
  if ( dword_180338C30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338C30 = 2 - (v1 != 0);
  return result;
}
