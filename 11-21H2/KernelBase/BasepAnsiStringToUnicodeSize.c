/*
 * XREFs of BasepAnsiStringToUnicodeSize @ 0x180144530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepAnsiStringToUnicodeSize(PCANSI_STRING AnsiString)
{
  return RtlxAnsiStringToUnicodeSize(AnsiString);
}
