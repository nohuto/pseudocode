/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x1800B397C
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x180125CB8 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x180127CA8 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C98 == 1 )
    return 1;
  if ( dword_180376C98 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C98 = 2 - (v1 != 0);
  return result;
}
