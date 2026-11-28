/*
 * XREFs of ExpandEnvironmentStringsW_0 @ 0x18009CD16
 * Callers:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1803F4610 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW_0(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
