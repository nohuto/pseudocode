/*
 * XREFs of WINRT_IMPL_GetProcAddress
 * Callers:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall WINRT_IMPL_GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
