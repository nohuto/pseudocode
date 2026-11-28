/*
 * XREFs of LoadUserProfileW @ 0x1801A6020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LoadUserProfileW(HANDLE hToken, LPPROFILEINFOW lpProfileInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
