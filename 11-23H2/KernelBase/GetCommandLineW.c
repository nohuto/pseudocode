/*
 * XREFs of GetCommandLineW @ 0x180083170
 * Callers:
 *     _wsetargv @ 0x1800B226C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
