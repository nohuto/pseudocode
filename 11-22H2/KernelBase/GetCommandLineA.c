/*
 * XREFs of GetCommandLineA @ 0x180084F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return AnsiString.Buffer;
}
