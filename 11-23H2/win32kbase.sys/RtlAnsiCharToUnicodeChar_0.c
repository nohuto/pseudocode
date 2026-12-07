/*
 * XREFs of RtlAnsiCharToUnicodeChar_0
 * Callers:
 *     mbtowc
 *     toupper
 * Callees:
 *     <none>
 */

// attributes: thunk
WCHAR __stdcall RtlAnsiCharToUnicodeChar_0(PUCHAR *SourceCharacter)
{
  return RtlAnsiCharToUnicodeChar(SourceCharacter);
}
