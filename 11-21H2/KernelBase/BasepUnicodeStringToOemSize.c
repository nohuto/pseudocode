/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x1801447C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  return RtlxUnicodeStringToOemSize(UnicodeString);
}
