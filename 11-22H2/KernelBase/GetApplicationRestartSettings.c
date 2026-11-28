/*
 * XREFs of GetApplicationRestartSettings @ 0x1800FB8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetApplicationRestartSettings(
        HANDLE hProcess,
        PWSTR pwzCommandline,
        PDWORD pcchSize,
        PDWORD pdwFlags)
{
  return GetApplicationRestartSettings_0(hProcess, pwzCommandline, pcchSize, pdwFlags);
}
