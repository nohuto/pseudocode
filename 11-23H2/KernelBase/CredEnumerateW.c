/*
 * XREFs of CredEnumerateW @ 0x18017EA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredEnumerateW(LPCWSTR Filter, DWORD Flags, DWORD *Count, PCREDENTIALW **Credential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
