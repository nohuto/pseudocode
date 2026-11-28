/*
 * XREFs of CredReadW @ 0x180151970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredReadW(LPCWSTR TargetName, DWORD Type, DWORD Flags, PCREDENTIALW *Credential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
