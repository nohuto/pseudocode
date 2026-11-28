/*
 * XREFs of SetUserObjectSecurity @ 0x18019A590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUserObjectSecurity(HANDLE hObj, PSECURITY_INFORMATION pSIRequested, PSECURITY_DESCRIPTOR pSID)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
