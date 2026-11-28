/*
 * XREFs of GetUserObjectInformationW @ 0x1801A36C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUserObjectInformationW(HANDLE hObj, int nIndex, PVOID pvInfo, DWORD nLength, LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
