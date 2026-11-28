/*
 * XREFs of HidD_GetPreparsedData @ 0x180192D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall HidD_GetPreparsedData(HANDLE HidDeviceObject, PHIDP_PREPARSED_DATA *PreparsedData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
