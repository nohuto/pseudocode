/*
 * XREFs of CredWriteA @ 0x180151A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredWriteA(PCREDENTIALA Credential, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
