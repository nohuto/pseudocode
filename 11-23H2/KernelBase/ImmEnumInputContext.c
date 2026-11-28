/*
 * XREFs of ImmEnumInputContext @ 0x180193BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmEnumInputContext(DWORD idThread, IMCENUMPROC lpfn, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
