/*
 * XREFs of OpenEncryptedFileRawW @ 0x1801530B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall OpenEncryptedFileRawW(LPCWSTR lpFileName, ULONG ulFlags, PVOID *pvContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
