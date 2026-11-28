/*
 * XREFs of CredWriteDomainCredentialsW @ 0x180151A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredWriteDomainCredentialsW(
        PCREDENTIAL_TARGET_INFORMATIONW TargetInfo,
        PCREDENTIALW Credential,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
