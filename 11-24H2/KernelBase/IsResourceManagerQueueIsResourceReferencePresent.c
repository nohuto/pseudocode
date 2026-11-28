/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x180127EBC
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     SHLoadIndirectString @ 0x180058D30 (SHLoadIndirectString.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED00 == 1 )
    return 1;
  if ( dword_1803AED00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED00 = 2 - (v1 != 0);
  return result;
}
