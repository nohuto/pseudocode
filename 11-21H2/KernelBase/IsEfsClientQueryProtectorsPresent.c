/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x1800B8BF0
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800F8148 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800F9FA8 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338C18 == 1 )
    return 1;
  if ( dword_180338C18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338C18 = 2 - (v1 != 0);
  return result;
}
