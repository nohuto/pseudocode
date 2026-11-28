/*
 * XREFs of SystemParametersInfoForDpi @ 0x180177AE0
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
