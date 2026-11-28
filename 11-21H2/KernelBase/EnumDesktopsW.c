/*
 * XREFs of EnumDesktopsW @ 0x180174950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDesktopsW(HWINSTA hwinsta, DESKTOPENUMPROCW lpEnumFunc, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
