/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x180170BB0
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
