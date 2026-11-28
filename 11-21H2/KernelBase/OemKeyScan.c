/*
 * XREFs of OemKeyScan @ 0x1801769B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall OemKeyScan(WORD wOemChar)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
