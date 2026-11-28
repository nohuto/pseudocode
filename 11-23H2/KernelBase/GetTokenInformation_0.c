/*
 * XREFs of GetTokenInformation_0 @ 0x18017FBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
