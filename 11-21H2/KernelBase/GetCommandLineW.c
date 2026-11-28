/*
 * XREFs of GetCommandLineW @ 0x18007F830
 * Callers:
 *     _wsetargv @ 0x1800B74EC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
