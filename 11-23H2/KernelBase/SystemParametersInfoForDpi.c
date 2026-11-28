/*
 * XREFs of SystemParametersInfoForDpi @ 0x1801A53B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl SystemParametersInfoForDpi(UINT uiAction, UINT uiParam, PVOID pvParam, UINT fWinIni, UINT dpi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
