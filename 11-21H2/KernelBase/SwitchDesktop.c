/*
 * XREFs of SwitchDesktop @ 0x180173F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SwitchDesktop(HDESK hDesktop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
