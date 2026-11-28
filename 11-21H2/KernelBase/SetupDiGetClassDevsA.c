/*
 * XREFs of SetupDiGetClassDevsA @ 0x18016DF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDEVINFO __stdcall SetupDiGetClassDevsA(const GUID *ClassGuid, PCSTR Enumerator, HWND hwndParent, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HDEVINFO)-1LL;
}
