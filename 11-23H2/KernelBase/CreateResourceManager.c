/*
 * XREFs of CreateResourceManager @ 0x1801947B0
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
