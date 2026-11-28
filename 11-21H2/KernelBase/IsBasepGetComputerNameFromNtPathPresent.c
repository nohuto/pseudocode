/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x1800B7E4C
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18001C7B0 (BasepCopyEncryptionIfNeeded.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180090990 (BasepNotifyTrackingService.c)
 *     CopyNameGraftNow @ 0x1800FA4A4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B80 == 1 )
    return 1;
  if ( dword_180338B80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B80 = 2 - (v1 != 0);
  return result;
}
