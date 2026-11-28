/*
 * XREFs of CredWriteW @ 0x180151A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredWriteW(PCREDENTIALW Credential, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
