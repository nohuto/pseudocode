/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x1800B31FC
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C40 == 1 )
    return 1;
  if ( dword_180376C40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C40 = 2 - (v1 != 0);
  return result;
}
