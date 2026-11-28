/*
 * XREFs of CredGetTargetInfoW @ 0x1801517C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredGetTargetInfoW(LPCWSTR TargetName, DWORD Flags, PCREDENTIAL_TARGET_INFORMATIONW *TargetInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
