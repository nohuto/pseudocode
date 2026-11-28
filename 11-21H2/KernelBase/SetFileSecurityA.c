/*
 * XREFs of SetFileSecurityA @ 0x180153A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetFileSecurityA(
        LPCSTR lpFileName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
