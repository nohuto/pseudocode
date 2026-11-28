/*
 * XREFs of GetCommandLineW @ 0x1800F46F0
 * Callers:
 *     _wsetargv @ 0x180126F2C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
