/*
 * XREFs of ExpandEnvironmentStringsW_0
 * Callers:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW_0(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
