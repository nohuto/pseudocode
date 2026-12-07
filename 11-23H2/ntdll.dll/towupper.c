/*
 * XREFs of towupper
 * Callers:
 *     <none>
 * Callees:
 *     RtlUpcaseUnicodeChar
 */

// attributes: thunk
wint_t __cdecl towupper(wint_t C)
{
  return RtlUpcaseUnicodeChar(C);
}
