/*
 * XREFs of WSCInstallNameSpaceEx @ 0x18017EAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall WSCInstallNameSpaceEx(
        LPWSTR lpszIdentifier,
        LPWSTR lpszPathName,
        DWORD dwNameSpace,
        DWORD dwVersion,
        LPGUID lpProviderId,
        LPBLOB lpProviderSpecific)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
