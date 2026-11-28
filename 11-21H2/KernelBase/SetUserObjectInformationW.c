/*
 * XREFs of SetUserObjectInformationW @ 0x180177720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUserObjectInformationW(HANDLE hObj, int nIndex, PVOID pvInfo, DWORD nLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
