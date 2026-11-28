/*
 * XREFs of DeleteService @ 0x180151230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeleteService(SC_HANDLE hService)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
