/*
 * XREFs of CreateResourceManager @ 0x180167050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateResourceManager(
        LPSECURITY_ATTRIBUTES lpResourceManagerAttributes,
        LPGUID ResourceManagerId,
        DWORD CreateOptions,
        HANDLE TmHandle,
        LPWSTR Description)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}
