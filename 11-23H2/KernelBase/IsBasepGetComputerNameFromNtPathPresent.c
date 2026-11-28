/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x1800B2BD8
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004F270 (BasepCopyEncryptionIfNeeded.c)
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180066C60 (BasepNotifyTrackingService.c)
 *     CopyNameGraftNow @ 0x1801283E0 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x180129B60 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C00 == 1 )
    return 1;
  if ( dword_180376C00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C00 = 2 - (v1 != 0);
  return result;
}
