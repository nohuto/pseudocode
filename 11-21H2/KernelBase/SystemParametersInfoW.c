/*
 * XREFs of SystemParametersInfoW @ 0x180177B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SystemParametersInfoW(UINT uiAction, UINT uiParam, PVOID pvParam, UINT fWinIni)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
