/*
 * XREFs of DuplicateEncryptionInfoFile @ 0x180152000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DuplicateEncryptionInfoFile(
        LPCWSTR SrcFileName,
        LPCWSTR DstFileName,
        DWORD dwCreationDistribution,
        DWORD dwAttributes,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
