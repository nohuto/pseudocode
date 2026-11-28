/*
 * XREFs of QueryUsersOnEncryptedFile @ 0x1801533E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall QueryUsersOnEncryptedFile(LPCWSTR lpFileName, PENCRYPTION_CERTIFICATE_HASH_LIST *pUsers)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
