/*
 * XREFs of CredWriteA @ 0x18017ECD0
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
