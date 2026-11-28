/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18012863C
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     BasepTransferEncryption @ 0x180116BE4 (BasepTransferEncryption.c)
 *     BasepCopyEfsDescriptorProtector @ 0x18012C8DC (BasepCopyEfsDescriptorProtector.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED58 == 1 )
    return 1;
  if ( dword_1803AED58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED58 = 2 - (v1 != 0);
  return result;
}
