/*
 * XREFs of MsiLocateComponentW @ 0x180197300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INSTALLSTATE __stdcall MsiLocateComponentW(LPCWSTR szComponent, LPWSTR lpPathBuf, LPDWORD pcchBuf)
{
  if ( lpPathBuf )
    *lpPathBuf = 0;
  return -2;
}
