/*
 * XREFs of SetTokenInformation_0 @ 0x1800F8F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetTokenInformation_0(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
